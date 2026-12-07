# NMD MP3 Player

## Project Information

**Creator:** Natasha Dudak

**University:** San Diego State University (SDSU)

**Course:** CS 210 - Data Structures

**Professor:** Dominic Dabish

**Semester:** Fall 2026

**Project Started:** November 03, 2026

**Initial Proposal:** November 22, 2026

**Last Updated:** December 6, 2026

**Project Status:** In Development

**Current Version:** v0.1.0 - Desktop Prototype

## Project Overview

The NMD MP3 Player is an offline music management system
developed in C++.

My inspiration for this project comes from portable MP3
players from the 2000s. My goal is to create a music
player that does not depend on a phone or an internet
connection!

This software will also serve as the foundation for my
future personal embedded systems project using an
ESP32-S3 microcontroller.

## Data Structures

| Data Structure | Implementation |
|---|---|
| Linked List | Playlist management |
| Stack | Playback history |
| Circular Queue | Upcoming songs |
| Hash Table | Search by song ID |
| Binary Search Tree | Alphabetical organization and title search |
| Graph | Music recommendations using BFS |

All six data structures are implemented manually in C++.

## Completed Implementation

- Music library with 10 full-length tracks.
- Linked List playlist management.
- Stack for playback history.
- Circular Queue for upcoming songs.
- Hash Table searching with linear probing.
- Binary Search Tree insertion and inorder traversal.
- Graph recommendations using Breadth-First Search.
- Interactive terminal menu.
- Input validation.
- Local audio playback implementation for macOS.
- Play, pause, resume, next, previous and stop controls.
- Volume settings.

## Music Library

| ID | Song | Artist |
|---|---|---|
| 1 | Brazilian Phonk With Heavy Bass Drop | Alex Morgan |
| 2 | Bubuia | Céu |
| 3 | Barquinho | Diogo Cadaval |
| 4 | Cebola | Diogo Cadaval |
| 5 | Vivo na Maré | Dom La Nena |
| 6 | Guitarristas de Copacabana | Karina Buhr |
| 7 | Brazilian Sunsets | Ketsa |
| 8 | Caxangá | Lá Eles |
| 9 | Cabidela | Mombojó |
| 10 | Deixe-se Acreditar | Mombojó |

## Project Structure

    main.cpp
    README.md
    .gitignore
    music/
    docs/
        index.html
        demo.wav

## Compilation

The program can be compiled using a C++11 compiler.

    g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o nmd_mp3

## Execution

    ./nmd_mp3

The program displays an interactive menu where users
can select the available operations.

To test audio playback, select option 7 and enter
song ID 13.

The demo audio file must be located at docs/demo.wav.

## Sample Run

The C++ program was compiled and executed on macOS.

### Test 1 - Music Library

Input:

    Select: 1

Output:

    3. Ainda Bem - Marisa Monte (MPB)
    4. Amor I Love You - Marisa Monte (MPB)
    1. Bad Romance - Lady Gaga (Pop)
    11. Carnaval - Marina Sena & Psirico (Dance)
    10. JETSKI - Pedro Sampaio, Melody & MC Meno K (Dance)
    13. NMD Demo - NMD (Instrumental)
    9. Não Me Cutuca - Anitta (Funk)
    12. Penhasco - Luísa Sonza (Pop)
    2. Poker Face - Lady Gaga (Pop)
    8. Stitches - Shawn Mendes (Pop)
    5. Stop The Wedding! - Ashe (Pop)
    6. Till Forever Falls Apart - Ashe & FINNEAS (Pop)
    7. Treat You Better - Shawn Mendes (Pop)

Result: PASS

The Binary Search Tree displays the music library
in alphabetical order.

### Test 2 - Empty Playlist

Input:

    Select: 4

Output:

    Playlist is empty.

Result: PASS

### Test 3 - Remove a Missing Song

Input:

    Select: 3
    Song ID: 6

Output:

    Song not found in playlist.

Result: PASS

### Test 4 - Invalid Input

Input:

    Select: 3 -> 6

Output:

    Please enter a valid number.

Result: PASS

### Test 5 - Search for a Missing Title

Input:

    Select: 6
    Enter exact title: 4

Output:

    Song not found.

Result: PASS

## Testing Status

| Test | Status |
|---|---|
| Compilation | PASS |
| Main menu | PASS |
| Music library display | PASS |
| BST alphabetical traversal | PASS |
| BST exact title searching | PASS |
| Missing title handling | PASS |
| Empty playlist handling | PASS |
| Missing playlist song handling | PASS |
| Invalid input handling | PASS |
| Linked List insertion and removal | PASS |
| Hash Table searching | PASS |
| Circular Queue operations | PASS |
| Empty queue handling | PASS |
| Stack playback history | PASS |
| Empty history handling | PASS |
| Graph BFS recommendations | PASS |
| Audio playback on macOS | PASS |
| Pause and resume | PASS |
| Stop music | PASS |
| Volume setting | PASS |
| Local web player | PASS |

All listed functional tests were successfully
completed on December 6, 2026.

## Web Demonstration

An independent web demonstration is included in
docs/index.html.

The design is inspired by the horizontal physical
MP3 player that I plan to build.

The web player allows users to play the demo audio
or select their own local music files.

This demonstration uses HTML, CSS and JavaScript.
The main academic implementation remains in C++.

## Music Credits and Copyright

This project is an educational, non-commercial
music player developed for CS 210 at SDSU.

All music was obtained from the Free Music Archive.
The original audio recordings remain unchanged.

Music ownership belongs to the respective artists
and copyright holders.

### Music Attribution

All music recordings are used under their respective
Creative Commons licenses for this educational,
non-commercial project.

The original audio recordings remain unchanged.
All rights belong to the respective copyright holders.

#### 01. Alex Morgan - Brazilian Phonk With Heavy Bass Drop

- Artist: Alex Morgan
- License: CC BY 4.0 International
- Source: https://freemusicarchive.org/music/alex-morgan/phonk-drift/brazilian-phonk-with-heavy-bass-drop/
- License URL: https://creativecommons.org/licenses/by/4.0/

#### 02. Céu - Bubuia

- Artist: Céu
- License: CC BY-NC 3.0 US
- Copyright: 2009 Six Degrees Records
- Source: https://freemusicarchive.org/music/Ceu/Vagarosa/Bubuia/
- License URL: https://creativecommons.org/licenses/by-nc/3.0/us/

#### 03. Diogo Cadaval - Barquinho

- Artist: Diogo Cadaval
- Album: Sem Par
- License: CC BY-NC-SA 4.0
- Source: https://freemusicarchive.org/music/Diogo_Cadaval/none_given_1153/Diogo_Cadaval_-_Sem_Par_-_06_Barquinho
- License URL: https://creativecommons.org/licenses/by-nc-sa/4.0/

#### 04. Diogo Cadaval - Cebola

- Artist: Diogo Cadaval
- Album: Sem Par
- License: CC BY-NC-SA 4.0
- Source: https://freemusicarchive.org/music/Diogo_Cadaval/none_given_1153/Diogo_Cadaval_-_Sem_Par_-_01_Cebola
- License URL: https://creativecommons.org/licenses/by-nc-sa/4.0/

#### 05. Dom La Nena - Vivo na Maré

- Artist: Dom La Nena
- License: CC BY-NC-ND 4.0
- Source: https://freemusicarchive.org/music/Dom_La_Nena/Live_on_WFMUs_This_Is_The_Modern_World_with_Trouble_-_March_31_2015/Vivo_Na_Mare
- License URL: https://creativecommons.org/licenses/by-nc-nd/4.0/

#### 06. Karina Buhr - Guitarristas de Copacabana

- Artist: Karina Buhr
- License: CC BY-NC-ND 3.0
- Source: https://freemusicarchive.org/music/Karina_Buhr/November_Playlist/04_Guitarristas_de_Copacabana_1518
- License URL: https://creativecommons.org/licenses/by-nc-nd/3.0/

#### 07. Ketsa - Brazilian Sunsets

- Artist: Ketsa
- License: CC BY 4.0 International
- Source: https://freemusicarchive.org/music/Ketsa/cc-by-free-to-use-for-anything/brazilian-sunsets/
- License URL: https://creativecommons.org/licenses/by/4.0/

#### 08. Lá Eles - Caxangá

- Artist: Lá Eles
- Album: Infinito
- License: CC BY-NC-SA 3.0
- Source: https://freemusicarchive.org/music/L_Eles/Infinito/subterraneorecords_-_Infinito_-_01_Caxanga/
- License URL: https://creativecommons.org/licenses/by-nc-sa/3.0/

#### 09. Mombojó - Cabidela

- Artist: Mombojó
- Album: Nadadenovo
- License: CC BY-NC 3.0 Brazil
- Source: https://freemusicarchive.org/music/Mombojo/Nadadenovo/mombojo_-_nadadenovo_-_01_-_cabidela
- License URL: https://creativecommons.org/licenses/by-nc/3.0/br/

#### 10. Mombojó - Deixe-se Acreditar

- Artist: Mombojó
- Album: Nadadenovo
- License: CC BY-NC 3.0 Brazil
- Source: https://freemusicarchive.org/music/Mombojo/Nadadenovo/mombojo_-_nadadenovo_-_02_-_deixe-se_acreditar/
- License URL: https://creativecommons.org/licenses/by-nc/3.0/br/

### Music Copyright Notice

Music licenses were identified through the original
MP3 metadata and Free Music Archive track information.

This project is intended for educational and
non-commercial purposes.

The music licenses are independent of the software
source code.

Special thanks to all artists for making their
music available through Creative Commons.


### Source

https://freemusicarchive.org/

### Creative Commons

https://creativecommons.org/licenses/

The music licenses are independent of the
software source code.

## Known Issues and Current Limitations

- Desktop audio playback currently requires macOS.
- Commercial MP3 files must be added locally.
- The music library uses predefined song information.
- Playlists are not saved after closing the program.
- The desktop playback queue advances manually.
- Volume changes apply to the next playback.
- Array-based data structures have a fixed capacity.
- The web demonstration is independent of the C++ code.
- The physical ESP32-S3 device is not integrated yet.

## Remaining Work

- Complete additional functional tests.
- Verify all audio playback controls.
- Verify the web demonstration.
- Improve software and hardware integration.

## Future Hardware Development

- ESP32-S3 microcontroller
- MicroSD storage
- Touchscreen
- Physical buttons
- Rechargeable battery
- Battery percentage
- Album artwork
- USB-C music transfer
- Portable audio output

## Learning Resources and Acknowledgments

- zyBooks: Course materials and data structure concepts.
- YouTube: Educational tutorials and programming concepts.
- ChatGPT: Implementation guidance, debugging, concept clarification, translation and code review.

These resources supported my learning throughout
the development, adaptation, and testing of this project.

## Conclusion

This project demonstrates how different data structures
can work together in a practical music management system.

The software is the first stage of my personal embedded
systems project, combining my interest in data structures,
C++ programming and hardware development.
