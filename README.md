> This repository is no longer maintained. Use [`K32GetModuleFileNameEx()`](https://github.com/NsPro04/GetModuleFileName) instead. It provides the same functionality in a better, safer, and more convenient way.

## Description
C++20 WinAPI example of getting the canonical path to an executable file.

#### Handles the following cases:
When the process is launched using a [**Long Path**](https://learn.microsoft.com/en-us/windows/win32/fileio/maximum-file-path-limitation) (> [MAX_PATH](https://learn.microsoft.com/en-us/windows/win32/fileio/maximum-file-path-limitation))  
When the process is launched using a [**Short Path**](https://learn.microsoft.com/en-us/windows/win32/fileio/naming-a-file) (for example: `C:\PROGRA~1\getCurrentExePath.exe`)  
When the process is launched using a relative path (for example: `C:\dir0\..\getCurrentExePath.exe`)  

In case of any errors, the function throws an exception.

## Building
```
git clone https://github.com/NsPro04/getCurrentExePath.git
.\getCurrentExePath\getCurrentExePath.sln
Ctrl+Shift+B
```
