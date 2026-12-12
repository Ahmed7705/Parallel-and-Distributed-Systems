PDC LAB MANUAL – COMP 434

Contents: lab1 through lab12. Each folder contains the C source code for that lab.
Labs containing multiple independent programs have multiple .c files (for example, lab2_1.c and lab2_2.c). Compile and run each source file separately.

Source fidelity notes:
- Code was transcribed from PDC LAB MANUAL ver 3.pdf. PDF page headers and line-wrap artifacts were removed/restored where they interrupted C statements or strings; program logic was otherwise retained.
- Lab 9 is printed with a missing `case 1:` label in the manual: the first switch branch begins with `printf("Directory created");` directly after `switch(ch)`. This has been retained as printed, so lab9.c may require that label to be restored before compilation.
- Some manual programs contain portability or logic issues (for example, conio.h in Lab 6 and the process/signal code in Lab 5). These were not silently redesigned.

Compile example (Linux):
  gcc lab1.c -o lab1
  ./lab1

For Lab 10, compile with pthread support:
  gcc lab10.c -o lab10 -pthread

For Lab 6.1, the manual includes conio.h, which may not be available on Linux.
