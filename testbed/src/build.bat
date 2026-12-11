@ECHO OFF
Setlocal EnableDelayedExpansion

REM Build script for testbed
SET "cFilenames="
FOR /R "." %%f IN (*.c) DO (
    SET "cFilenames=!cFilenames! "%%f""
)

SET "assembly=testbed"
SET "compilerFlags=-g"
SET "includeFlags=-I"." -I"..\..\src""
SET "linkerFlags=-L"..\..\bin" -lengine"
SET "defines=-D_DEBUG -DKIMPORT"

IF NOT EXIST "..\..\bin" MKDIR "..\..\bin"

ECHO Building %assembly%...
clang %cFilenames% %compilerFlags% -o "..\..\bin\%assembly%.exe" %defines% %includeFlags% %linkerFlags%