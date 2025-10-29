@echo off
setlocal EnableDelayedExpansion
set PROGRAM=replace.exe

rem test 1 "ma" на "mama" 
set INPUT_FILE=in1.txt
set OUTPUT_FILE=out1.txt
echo mama delala pelmeni> %INPUT_FILE%
%PROGRAM% %INPUT_FILE% %OUTPUT_FILE% "ma" "mama"
echo mamamama delala pelmeni> exp1.txt

echo Test 1:
fc exp1.txt %OUTPUT_FILE%
type %OUTPUT_FILE%
echo.

rem test 2 "1231234" на "XYZ" 
set INPUT_FILE=in2.txt
set OUTPUT_FILE=out2.txt
echo 12312312345> %INPUT_FILE%
%PROGRAM% %INPUT_FILE% %OUTPUT_FILE% "1231234" "XYZ"
echo 123XYZ5> exp2.txt

echo Test 2:
fc exp2.txt %OUTPUT_FILE%
type %OUTPUT_FILE%
echo.

rem test 3 пустая строка 
set INPUT_FILE=in3.txt
set OUTPUT_FILE=out3.txt
echo tut text> %INPUT_FILE%
%PROGRAM% %INPUT_FILE% %OUTPUT_FILE% "" "tam"
echo tut text> exp3.txt

echo Test 3:
fc exp3.txt %OUTPUT_FILE%
type %OUTPUT_FILE%
echo.

rem test 4 ERROR
set OUTPUT_FILE=out4.txt
del nonexist.txt>nul 2>&1
%PROGRAM% gggdfgs.txt %OUTPUT_FILE% "ma" "mama" > %OUTPUT_FILE% 2>&1
echo ERROR> exp4.txt

echo Test 4:
fc exp4.txt %OUTPUT_FILE%
type %OUTPUT_FILE%
echo.

pause
