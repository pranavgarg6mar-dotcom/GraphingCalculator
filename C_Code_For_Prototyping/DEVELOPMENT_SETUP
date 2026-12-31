# C and C++ Development Setup (Windows + VS Code)

This guide explains how to set up a C/C++ programming environment using Visual Studio Code, MSYS2 and GCC on Windows 10/11.

## 1. Install Visual Studio Code

Download and install [Visual Studio Code](https://code.visualstudio.com/).

Install the following extensions:

- **C/C++** by Microsoft
- **C/C++ Extension Pack** by Microsoft (optional, includes additional tools)
- **Code Runner** by Jun Han (optional, for convenient execution)

> VS Code is a code editor, not a compiler. You need a separate compiler to build C and C++ programs.

## 2. Install MSYS2

1. Download MSYS2 from [https://www.msys2.org/](https://www.msys2.org/).
2. Install it using the default location:

   `C:\msys64`

3. Open the **MSYS2 UCRT64** terminal from the Start menu.

**Important:** Use UCRT64, not MSYS, MINGW32 or another terminal.

## 3. Update MSYS2

Run:

```bash
pacman -Syu
```

If the terminal asks you to close and reopen it, do so and run the update command again.

## 4. Install the GCC toolchain

In the MSYS2 UCRT64 terminal, execute:

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-toolchain
```

This installs the GCC toolchain, including:

- GCC (C compiler)
- G++ (C++ compiler)
- GDB (debugger)
- Other development utilities

## 5. Configure Windows PATH

Add the following directory to your Windows User PATH:

```text
C:\msys64\ucrt64\bin
```

Instructions:

1. Search Windows for **Edit environment variables for your account**.
2. Under User variables, select `Path`.
3. Click **Edit**.
4. Click **New**.
5. Paste the directory above.
6. Click OK on all windows.

Restart Windows or sign out and back in so newly launched applications inherit the updated environment.

## 6. Verify the installation

Open PowerShell or a new VS Code terminal.

For C:

```powershell
gcc --version
```

For C++:

```powershell
g++ --version
```

Both commands should display version information.

If Windows cannot recognise either command, check that the PATH entry is correct and restart VS Code.

## 7. Configure VS Code

Open your project folder in VS Code.

To configure IntelliSense:

1. Press `Ctrl + Shift + P`.
2. Search for `C/C++: Select IntelliSense Configuration`.
3. Select the GCC compiler at:

   `C:\msys64\ucrt64\bin\gcc.exe`

The C/C++ extension will use this compiler configuration to provide code completion and error checking.

## 8. Compile and run C programs

Create a file named `hello.c`:

```c
#include <stdio.h>

int main(void) {
    printf("Hello, world!\n");
    return 0;
}
```

Open the VS Code terminal (`Ctrl + ``).

Compile:

```powershell
gcc hello.c -o hello
```

Run:

```powershell
.\hello.exe
```

## 9. Compile and run C++ programs

Create a file named `hello.cpp`:

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, world!" << std::endl;
    return 0;
}
```

Compile:

```powershell
g++ hello.cpp -o hello
```

Run:

```powershell
.\hello.exe
```

For a specific C++ standard, such as C++17:

```powershell
g++ -std=c++17 hello.cpp -o hello
```

## 10. Run programs conveniently

If the Code Runner extension is installed:

1. Open VS Code Settings (`Ctrl + ,`).
2. Search for `Code Runner: Run In Terminal`.
3. Enable the setting.
4. Open your C or C++ source file.
5. Press `Ctrl + Alt + N` to run it.

The terminal is recommended for programs that require keyboard input, such as programs using `scanf()` or `cin`.

**Note:** Code Runner is optional. You can always compile and execute programs using the terminal commands in this guide.

## 11. Important commands

| Purpose | Command |
|---|---|
| Compile C | `gcc file.c -o program` |
| Compile C++ | `g++ file.cpp -o program` |
| Compile C++17 | `g++ -std=c++17 file.cpp -o program` |
| Run program | `.\program.exe` |
| Check GCC | `gcc --version` |
| Check G++ | `g++ --version` |
| Check GDB | `gdb --version` |

**Remember:** Run commands from the directory containing your source file, or provide its full path.

## 12. Troubleshooting

### `'gcc' is not recognized`

Windows cannot find GCC.

Check that the following directory exists in User PATH:

```text
C:\msys64\ucrt64\bin
```

Restart VS Code after changing PATH.

### `fatal error: file.c: No such file or directory`

Your terminal is in the wrong directory, or the filename is incorrect.

Use `cd` to navigate to the source file's folder:

```powershell
cd "C:\path\to\your\project"
```

### Program runs but does not accept input

Make sure you are running the program in the terminal, not the VS Code Output panel.

### Debugger displays GDB messages

These are debugger messages, not necessarily errors. To execute a program normally, compile it with GCC/G++ and run the resulting executable in the terminal.

---

## Final notes

- One GCC installation supports both C and C++.
- C source files generally use `.c`.
- C++ source files generally use `.cpp`.
- Use `gcc` for C and `g++` for C++.
- Keep your source code and compiled executables organised in your project folders.
- You do not need to reinstall MSYS2 for every new project.

**Happy coding!**
