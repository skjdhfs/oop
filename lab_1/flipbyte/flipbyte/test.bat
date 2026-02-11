@echo off

set PROGRAM="%~1"
set OUT="%TEMP%\out.txt"

::Тест 1: нет аргументов
%PROGRAM% > %OUT% || goto err
fc %OUT% noArguments.txt || goto err

::Тест 2: больше 1 аргумента
%PROGRAM% 12 34 > %OUT% || goto err
fc %OUT% tooManyArguments.txt || goto err

::Тест 3: обычное число
%PROGRAM% 6 > %OUT% || goto err
fc %OUT% test6.txt || goto err

::Тест 4: граничное значение 0
%PROGRAM% 0 > %OUT% || goto err
fc %OUT% testZero.txt || goto err

::Тест 5: граничное значение 255
%PROGRAM% 255 > %OUT% || goto err
fc %OUT% test255.txt || goto err

::Тест 6: отрицательное число
%PROGRAM% -10 > %OUT% || goto err
fc %OUT% negativeNumber.txt || goto err

::Тест 7: число больше 255
%PROGRAM% 6239 > %OUT% || goto err
fc %OUT% tooBigNumber.txt || goto err

::Тест 8: не число
%PROGRAM% abc > %OUT% || goto err
fc %OUT% notANumber.txt || goto err

echo passed
exit /B 0

:err
echo failed
exit /B 1