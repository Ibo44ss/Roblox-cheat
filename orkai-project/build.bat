@echo off
rem Build script for Roblox External Cheat
rem Compile all source files and link to produce executable

rem Compile and link
cl /EHsc /DWIN32 /DUNICODE /D_UNICODE /I"%~dp0" /I"%~dp0\MinHook" src\main.cpp src\renderer.cpp src\memory.cpp src\aimbot.cpp src\esp.cpp src\utils.cpp /Fe:RobloxCheat.exe /link /subsystem:console /LIBPATH:"%~dp0\MinHook" MinHook.lib

rem End of script
echo Build completed. Executable: RobloxCheat.exe