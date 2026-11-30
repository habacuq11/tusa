# TUSA
### **A music player for potato PCs built in C++**
**tusa** is a music player that supports MP3, WAV, and FLAC files and is intended to be:
- Light enough to run on anything without consumming a lot of resources
- Simple to use
- 2000s-looking
- Packed with advanced features

#### ***The project isn't finished and it's still in early development, new features and patches will be released in next versions***
---
## **About the project**
I hated that the Spotify Launcher uses up to 1GB of ram and takes some seconds to open, plus it's a pretty basic experience. So I decided to build my own music player that could support any audio format I wanted to use, also that shows additional info, has more control in the listening experience, and most important, runs natively so it doesn't consume as much resources as Spotify.

The project uses C++ and Qt so it runs natively in Windows and Linux. I used C++ 'cause it runs pretty well almost on anything and it was a familiar language to me, also this is a very educational project to me since I've never built a native app with GUI, only terminal based tools, so I'm learning while I do this.    
Since my laptop barely runs Qt Designer, I decided to write all by hand. AI was used to help me guide the project, choose the tools used, and solve my questions about things I don't fully understand, but nothing was AI generated (well, I forgot to disable the copilot sentence completition, so maybe some lines were completed by copilot).

The most ambitious and final goal of the project is to connect the Spotify API so I can use its large catalog of music and podcasts when I just want to search a new song that I haven't downloaded yet, or simply when I don't feel like saving it.

---
## **Installing**
### Windows
1. Go to [Releases](https://github.com/habacuq11/tusa/releases)
2. Download the latest Windows release (ZIP file)
3. Extract the archives
5. Run `tusa.exe`
---
### Linux
1. Go to [Releases](https://github.com/habacuq11/tusa/releases)
2. Download the latest Linux release (tar.gz file)
3. Extract the archives
4. Run `tusa`
---
### Build from source
**Requirements:**
- [CMake 3.16](https://cmake.org/download/)
- [Qt 6 and Widgets and Multimedia modules](https://doc.qt.io/qt-6/supported-platforms.html)
- [Git](https://git-scm.com/install/)
- C++ 17 compiler

Qt needs to be installed with the same compiler toolchain used to build the project, as example, if Qt is installed with MinGW, you must use a MinGW compatible compiler.

**Building**
1. Clone the repository     
```git clone https://github.com/habacuq11/tusa.git```

2. Go to the repository         
``` cd tusa```

3. Configure the project            
``` cmake -S . -B build```

4. Compile            
``` cmake --build build --parallel```

5. Run          
Linux:          
```./build/tusa```          
Windows:            
```.\build\tusa.exe```

**If Qt installation not detected**<br>
Windows:<br>
```cmake -S . -B build -DCMAKE_PREFIX_PATH="C:/Qt/6.x.x/mingw_64"```

Linux:<br>
```cmake -S . -B build -DCMAKE_PREFIX_PATH="path/to/Qt/6.x.x/gcc_64```

***Replace the path in both, Windows and Linux, with your actual installation path***

---
## **Screenshots**
![tusa on fedora](https://github.com/habacuq11/media-and-stuff/blob/main/Captura%20de%20pantalla_20261129_225019.png?raw=true)

![tusa running](https://github.com/habacuq11/media-and-stuff/blob/main/Captura%20de%20pantalla_20261130_013925.png?raw=true)