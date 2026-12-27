# Pascal Triangle Generator

Enter a row count from 1 through 20. Start each row with edge entries of 1 and add adjacent previous-row entries to obtain the internal entries. No factorial calculation is needed.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic main.cpp -o pascal
printf '%s\n' '5' | ./pascal
```

Expected output:

```text
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
```

Original beginner console practice program.
