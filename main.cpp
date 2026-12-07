/*
NMD MP3 Player
Creator: Natasha Dudak
SDSU - CS 210 - Fall 2026
Professor: Dominic Dabish 
Final Project 
*/

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

#ifdef __APPLE__
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>
#endif

using namespace std;

const int MAX = 100;

// Song information structure
struct Song {
    int id;
    string title;
    string artist;
    string genre;
    string file;
};

// Display song 
void showsong(Song S){
    cout << S.id << ". "
            << S.title << " - "
            << S.artist << " ("
            << S.genre << ")"
            << endl;
}

// ****************************************
// *     Linked Lisst - Playlist          *   
// *    Lista de músicas - Playlist       *
// ****************************************

class Playlist{
    private:
        struct Node{
            Song song;
            Node* next;
        };

        Node* head = nullptr;

public:
   
// add song 
   void add(Song s){
    Node* newNode = new Node{s, nullptr};

    if (head == nullptr){
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next != nullptr){
        current = current->next;
    }

    current->next = newNode;

}

// Remove song
void remove(int id){

    Node* current = head;
    Node* previous = nullptr;

    while (current != nullptr){
        
        if (current->song.id == id){
            if (previous == nullptr){
                head = current->next;
         
            }else{
                previous->next = current->next;
            }

            delete current;
            cout << "Song removed." << endl;
            return;
        }

        previous = current;
        current = current->next;
    }

    cout <<"Song not found in playlist." << endl;
}

// Display playlist 
void display(){
    Node* current = head;

    if (current == nullptr){
        cout << "Playlist is empty." << endl;
    }
    while (current != nullptr){
        showsong(current->song);
        current = current->next;
    }
}

// Frre memory / Liberar a memoria
~Playlist(){

    while (head != nullptr){
        Node* temp = head;
        head = head->next;

        delete temp;
    }
  }

};

// ****************************************
// *     Stack - Playlist History         *   
// *    Pilha - historico de reprodução    *
// ****************************************

class History{
private:

    Song data[MAX];
    int top = -1;
    
public:
//Push song / Inserir musica na pilha
void push(Song s){

    if (top == MAX -1){
        for (int i = 0; i < MAX - 1; i++){
            data[i] = data[i + 1];
        }
        
        top--;
    }
    data[++top] = s;
}

// Pop song / Remover musica da pilha
bool pop (Song& s){

    if(top == -1){
        return false;
    }

    s = data[top--];

    return true;
}

// Display history / Mostrar historico
void display(){

    if (top == -1){
        cout << "History is empty." << endl;
    }

    for (int i = top; i >= 0; i--){
        showsong(data[i]);
    }
  }

};


// ****************************************
// *   Circular Queue - Upcoming Songs    *   
// *   Fila Circular - Próximas Músicas   *
// ****************************************

class Queue{
private:
    Song data[MAX];

    int front = 0;
    int count = 0;

public:
// add to queue / adicionar na fila
bool enqueue(Song s){

    if (count == MAX){
        return false;
    }

    int rear = (front + count) % MAX;

    data[rear] = s;
    count++;

    return true;
} 

// Remove from queue / retirada da fila
bool dequeue(Song& s){

    if (count == 0) {
        return false;
    }

    s = data[front];

    front = (front + 1) % MAX;
    count--;
    return true;
}

// Check first song
bool peek(Song& s){

    if (count == 0){
        return false;
    }

    s = data[front];
    return true;
}

// Display queue / Mostrar fila
void display(){

    if (count == 0){
        cout << "Queue is empty." << endl;
    }

    for (int i = 0; i < count; i++){
        showsong(data[(front + i) % MAX]);
    }
 }

};

// ****************************************
// *   Hash Table - search by ID          *   
// *   Tabela Hash - Buscar por ID        *
// ****************************************

class HashTable{
private:
    Song data[MAX];
    bool used[MAX] = {};

public:
// Insert song
bool insert(Song s){

    if (s.id < 0){
        return false;
    }

    int position = s.id % MAX;

    //Linear probing / sondagem linear
    for (int i = 0; i< MAX; i++){

        int index = (position + i) % MAX;

        if (!used[index] ||
            data[index].id == s.id){

                data[index] = s;
                used[index] = true;

                return true;
            }

    }
    return false;
}

// Find song
bool find(int id, Song& s){
     
    if (id < 0){
        return false;
    }

    int position = id % MAX;

    for (int i = 0; i < MAX; i++){
        int index = (position + i) % MAX;

        if (!used[index]){
            return false;
        }

        if (data[index].id == id){
            s = data[index];
            return true;
        }
    }

    return false;
 }

};

// **************************************************
// *   Binary Search Tree - Song Title              *   
// *   Árvore de Busca Binária - Título da Música   *
// **************************************************

class BST{
private:
    struct Node{
        Song song;
        Node* left;
        Node* right;
    };

    Node* root = nullptr;

    // Recursive insertion / Inserção recursiva
    Node* insertNode(Node* node, Song s){
        if (node == nullptr){
            return new Node{s, nullptr, nullptr};
        }

        if (s.title < node->song.title){
            node->left = insertNode(node->left, s);

        } else {

            node->right = insertNode(node->right, s);
        }

        return node;
    }

    // Inorder trabersal / Percurso em ordem
    void inorder(Node* node){
        if (node == nullptr){
            return;
      }

        inorder(node->left);
        showsong(node->song);
        inorder(node->right);
    }

    // Free memory / Memoria liberada
    void clear(Node* node){

        if (node == nullptr){
            return;
        }

        clear(node->left);
        clear(node->right);
        delete node;
    }
public:

void insert(Song s){
    root = insertNode(root, s);
}

void display(){
    inorder(root);
}

// Search by title
bool find(string title, Song& s){

    Node* current = root;

    while(current != nullptr){

        if (title == current->song.title){

            s = current->song;
            return true;
        }

        if (title < current->song.title){
            current = current->left;
        } else {
            current = current->right;
        }
    }
    return false;

}

 ~BST(){
        
        clear(root);
    }

};


// ****************************************
// *   Graph - Music Recommendations      *   
// *   Grafo - Recomendações de Música    *
// ****************************************

class Graph{
private:
     Song songs[MAX];
     bool edges[MAX][MAX] = {};

     int count = 0;

public:
// Constructor
Graph(Song library[], int size){

    count = size;

    for (int i = 0; i < count; i++){
        songs[i] = library[i];
    }

    // Connect songs by artist or genre
    // Conectar a música com artista ou por gênero

    for(int i = 0; i < count; i++){
        for (int j = i + 1; j < count; j++){
            if (songs[i].artist == songs[j].artist || 
            songs[i].genre == songs[j].genre){
                edges[i][j] = true;
                edges[j][i] = true;
            }
        }
    }

}
// Recommend songs
void recommend(int id){

    int strat = -1;

    for (int i = 0; i < count; i++){

        if (songs[i].id == id){
            strat = i;
            break;
        }
    }

    if (strat == -1){
        cout << "Song not found." << endl;
        return;
    }
// Breadth-First Search(BFS)
// Busca em largura

  bool visited[MAX] = {};
  int queue[MAX];
  int front = 0;
  int rear = 0;

    queue[rear++] = strat;
    visited[strat] = true;
    bool found = false;

    cout << "\nRecommended songs: " << endl;

    while (front < rear){

        int current = queue[front++];

        for (int i = 0; i < count; i++){

            if (edges[current][i] && !visited[i]){

                showsong(songs[i]);
                visited[i] = true;
                queue[rear++] = i;
                found = true;
            }
        }
    }

    if (!found){
        cout << "No recommendations found." << endl;
    }

  }

};


// ****************************************
// *       Audio Player - MacOS.          *   
// *        Reprodutor de audio           *
// ****************************************

class AudioPlayer{
private:
 int volume = 50;
 bool paused = false;

 #ifdef __APPLE__
    pid_t process = -1;
    #endif

public:
// Check payback
bool active(){

    #ifdef __APPLE__
        if (process == -1){
            return false;
        }

        int status;;

        pid_t result = 
        waitpid(process, &status, WNOHANG);

        if (result == process ||
        result == -1){

            process = -1;
            paused = false;

            return false;
        }

        return true;

     #else
        return false;
        
     #endif

   }    

// Stop audio
void stop(){
 
    #ifdef __APPLE__
        if (active()){
            kill(process, SIGCONT);
            kill(process, SIGTERM);

            waitpid(process, nullptr, 0);
        }

     process = -1;

    #endif

    paused = false;

}

// Play audio / Reproduzir audio
    bool play(Song s) {

        // Check file / Verificar arquivo
        ifstream file(s.file, ios::binary);

        if (!file.good()) {

            cout << "Audio file not found: "
                 << s.file << endl;

            return false;
        }

#ifdef __APPLE__
    stop();

    string level = 
    to_string(volume / 100.0);

    // create audio process

    process = fork();

    if (process == 0){

        execl(
            "/usr/bin/afplay",
            "afplay",
            "-v",
            level.c_str(),
            s.file.c_str(),
            (char*)nullptr

        );

        _exit(1);
    }

    if (process < 0) {

        process = -1;

        cout << "Playback error." << endl;

        return false;

    }
    
    paused = false;

    return true;

    #else
    cout << "Desktop audio requires MacOS." << endl;

    cout << "Use the web demo for playback." << endl;

    return false;

#endif
}

// Pause or resume
void tooglePause(){

    #ifdef __APPLE__

    if (!active()){
        cout << "No active song." << endl;
        return;
    }

    if (paused){
        kill(process, SIGCONT);
        paused = false;
        cout << "Resumed." << endl;
    }
    else {
        kill(process, SIGSTOP);
        paused = true;
        cout << "Paused." << endl;
    }
#else
cout << "Desktop audio requires MacOS." << endl;

#endif
}

bool isPaused(){
    return paused;
}

int getVolume(){
    return volume;
}

// Set volume
void setVolume(int value){
     
    if (value >= 0 && value <= 100){
        volume = value;

        cout << "Volume: "
        << volume << "%" << endl;

        cout << "Applies to the next playback." << endl;

    }else{
        cout <<"Invalid volume." << endl;
    }

}

~AudioPlayer(){
    stop();
}

};

// ****************************************
// *         Input Validation             *   
// *       Validação de Entrada           *
// ****************************************

int readNumber(string message){

    string input;
    int number;
    char extra;

    while (true){

        cout << message;

        if (!getline(cin, input)){
            return -1;
        }

        stringstream ss(input);

        if (ss >> number && !(ss >> extra)){
            return number;
        }

        cout << "Please enter a valid number." << endl;
    }
}

// ****************************************
// *           Main program               *   
// *        Programa Principal            *
// ****************************************

int main(){

    // Music library / Biblioteca musical

    Song library[] = {

        {1, "Brazilian Phonk With Heavy Bass Drop",
     "Alex Morgan", "Electronic", "docs/music/01.mp3"},

    {2, "Bubuia",
     "Ceu", "MPB", "docs/music/02.mp3"},

    {3, "Barquinho",
     "Diogo Cadaval", "MPB", "docs/music/03.mp3"},

    {4, "Cebola",
     "Diogo Cadaval", "MPB", "docs/music/04.mp3"},

    {5, "Vivo na Mare",
     "Dom La Nena", "Pop", "docs67/music/05.mp3"},

    {6, "Guitarristas de Copacabana",
     "Karina Buhr", "Alternative", "docs/music/06.mp3"},

    {7, "Brazilian Sunsets",
     "Ketsa", "Jazz", "docs/music/07.mp3"},

    {8, "Caxanga",
     "La Eles", "Pop", "docs/music/08.mp3"},

    {9, "Cabidela",
     "Mombojo", "Alternative", "docs/music/09.mp3"},

    {10, "Deixe-se Acreditar",
     "Mombojo", "Alternative", "docs/music/10.mp3"}
    };

    int size = sizeof(library) / sizeof(library[0]);

    // Create data structures
    // Criar estruturas de dados

    Playlist playlist;
    History history;
    Queue queue;
    HashTable table;
    BST tree;
    Graph graph(library, size);

    AudioPlayer player;

    // Initialize library / Inicializar biblioteca

    for (int i = 0; i < size; i++){

        table.insert(library[i]);
        tree.insert(library[i]);
    }

    Song current{};
    Song selected{};

    bool hasCurrent = false;

    int choice;

    // Main menu / Menu principal

    do {

        cout << "\n================================" << endl;
        cout << "         NMD MP3 PLAYER         " << endl;
        cout << "       Offline Music System     " << endl;
        cout << "================================" << endl;

        // Playback status / Estado da reproducao

        if (player.active()){

            if (player.isPaused()){
                cout << "Paused: ";
            } else {
                cout << "Now playing: ";
            }

            cout << current.title
                 << " - "
                 << current.artist << endl;

        } else {

            cout << "Status: Stopped" << endl;
        }

        cout << "Volume setting: "
             << player.getVolume()
             << "%" << endl;

        cout << "\n1. Music Library" << endl;
        cout << "2. Add to Playlist" << endl;
        cout << "3. Remove from Playlist" << endl;
        cout << "4. Show Playlist" << endl;
        cout << "5. Search by ID" << endl;
        cout << "6. Search by Title" << endl;
        cout << "7. Play Song" << endl;
        cout << "8. Pause / Resume" << endl;
        cout << "9. Add to Queue" << endl;
        cout << "10. Next Song" << endl;
        cout << "11. Previous Song" << endl;
        cout << "12. Show Queue" << endl;
        cout << "13. Playback History" << endl;
        cout << "14. Recommendations" << endl;
        cout << "15. Volume Control" << endl;
        cout << "16. Stop Music" << endl;
        cout << "0. Exit" << endl;

        choice = readNumber("\nSelect: ");

        switch (choice){

            // BST - Music library
            case 1:

                tree.display();
                break;

            // Hash Table - Search by ID

            case 2:
            case 5:
            case 7:
            case 9: {

                int id = readNumber("Song ID: ");

                if (!table.find(id, selected)){

                    cout << "Song not found." << endl;
                    break;
                }

                if (choice == 2){

                    playlist.add(selected);

                    cout << "Added to playlist." << endl;

                } else if (choice == 5){

                    showsong(selected);

                } else if (choice == 9){

                    if (queue.enqueue(selected)){

                        cout << "Added to queue." << endl;

                    } else {

                        cout << "Queue is full." << endl;
                    }

                } else if (player.play(selected)){

                    if (hasCurrent){
                        history.push(current);
                    }

                    current = selected;
                    hasCurrent = true;

                    cout << "Playing: "
                         << current.title << endl;
                }

                break;
            }

            // Linked List - Remove song
            case 3:

                playlist.remove(readNumber("Song ID: "));
                break;

            // Linked List - Display playlist
            case 4:

                playlist.display();
                break;

            // BST - Search by title
            case 6: {

                string title;

                cout << "Enter exact title: ";

                getline(cin, title);

                if (tree.find(title, selected)){

                    showsong(selected);

                } else {

                    cout << "Song not found." << endl;
                }

                break;
            }

            // Audio - Pause and resume
            case 8:

                player.tooglePause();
                break;

            // Queue - Next song
            case 10:

                if (!queue.peek(selected)){

                    cout << "Queue is empty." << endl;

                } else if (player.play(selected)){

                    queue.dequeue(selected);

                    if (hasCurrent){
                        history.push(current);
                    }

                    current = selected;
                    hasCurrent = true;

                    cout << "Playing: "
                         << current.title << endl;
                }

                break;

            // Stack - Previous song
            case 11:

                if (!history.pop(selected)){

                    cout << "History is empty." << endl;

                } else if (player.play(selected)){

                    current = selected;
                    hasCurrent = true;

                    cout << "Playing: "
                         << current.title << endl;

                } else {

                    history.push(selected);
                }

                break;

            // Queue - Display
            case 12:

                queue.display();
                break;

            // Stack - Display history
            case 13:

                history.display();
                break;

            // Graph - Music recommendations
            case 14:

                graph.recommend(readNumber("Song ID: "));
                break;

            // Audio - Volume
            case 15:

                player.setVolume(
                    readNumber("Volume (0-100): ")
                );

                break;

            // Audio - Stop music
            case 16:

                player.stop();

                cout << "Music stopped." << endl;
                break;

            // Exit program
            case 0:
            case -1:

                player.stop();

                cout << "Goodbye!" << endl;
                break;

            default:

                cout << "Invalid option." << endl;
        }

    } while (choice != 0 && choice != -1);

    return 0;
}
