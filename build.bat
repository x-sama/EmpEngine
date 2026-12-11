@ECHO OFF
Setlocal EnableDelayedExpansion

REM Build script for engine
SET "cFilenames="
FOR /R "src" %%f IN (*.c) DO (
    SET "cFilenames=!cFilenames! "%%~f""
)

SET "assembly=engine"
SET "compilerFlags=-g -shared -Wvarargs -Wall -Werror"
SET "includeFlags=-I"src" -I"%VULKAN_SDK%\Include" -L"%VULKAN_SDK%\Lib""
SET "defines=-D_DEBUG -DDLEXPORT -D_CRT_SECURE_NO_WARNINGS"
SET "linkerFlags=-lvulkan-1"

IF NOT EXIST "bin" MKDIR "bin"

ECHO Building %assembly%...
clang %cFilenames% %compilerFlags% -o "bin\%assembly%.dll" %defines% %includeFlags% %linkerFlags%