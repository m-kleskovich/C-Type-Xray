# C-Type-Xray

The C programming language does not guarantee a universal size for its native integer types.
Instead, the C standard guarantees a minimium range, and it is the CPU architecture, the OS, and the
compiler that determine the effective size of each integer type on your machine.

C-Type-Xray allows you to check the exact size in bytes (char units), bit-width, minimum and maximum values for each of the following types:

- char
- signed char
- unsigned char

- short
- unsigned short

- int
- unsigned int

- long int
- unsigned long int

- long long int
- unsigned long long int

## Requirements

Any C compiler compatible with C99 or later.

## How to use

1. Clone the repository and go to the 'C-Type-Xray' directory
~~~bash
git clone https://github.com/m-kleskovich/C-Type-Xray.git && cd C-Type-Xray
~~~
2. Compile the source code
~~~bash
gcc -std=c99 main.c -o c-type-xray
~~~
3. Run the executable
~~~bash
./c-type-xray
~~~
