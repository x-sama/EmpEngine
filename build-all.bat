@ECHO OFF
REM Build Everything (keeping current folder layout)

ECHO "Building everything..."

CALL build.bat
IF %ERRORLEVEL% NEQ 0 (
    ECHO Error:%ERRORLEVEL%
    EXIT /B %ERRORLEVEL%
)

PUSHD testbed\src
CALL build.bat
SET "BUILD_ERR=%ERRORLEVEL%"
POPD

IF %BUILD_ERR% NEQ 0 (
    ECHO Error:%BUILD_ERR%
    EXIT /B %BUILD_ERR%
)

ECHO "All assemblies built successfully."