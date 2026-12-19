# Number System Converter (C)
C program that converts numbers between decimal, binary, octal and hexadecimal.

## Features
- Decimal to Binary
- Decimal to Octal
- Decimal to Hexadecimal
- Binary to Decimal
- Input validation for invalid binary numbers

## Concepts Used
- Functions and function prototypes
- Loops (do-while, while, for)
- switch statement
- Arrays
- Operators (%, /)

## How It Works
To convert a decimal number to another base, the number is divided by the base repeatedly and the remainders are stored. Reading the remainders in reverse order gives the result.

Example: 13 to binary -> 
13/2 = 6 remainder 1,
6/2 = 3 remainder 0,
3/2 = 1 remainder 1,
1/2 = 0 remainder 1,
Reading upwards: 1101

## How to Run
gcc converter.c -o converter
./converter.exe

## Sample Output
**main menu**

<img width="390" height="203" alt="Screenshot 2026-12-20 020550" src="https://github.com/user-attachments/assets/800837ad-513a-4328-acde-c95444de0d88" />

**decimal to Binary**

<img width="279" height="81" alt="Screenshot 2026-12-20 020605" src="https://github.com/user-attachments/assets/7fc0fc9b-d4cc-47fc-b5c7-c0591cacfea2" />

**decimal to octal**

<img width="271" height="81" alt="Screenshot 2026-12-20 020612" src="https://github.com/user-attachments/assets/f6556509-6d7a-4ac0-97f0-58b4abeee7f6" />

**decimal to hexadecimal**

<img width="302" height="81" alt="Screenshot 2026-12-20 020626" src="https://github.com/user-attachments/assets/8477724d-d314-480d-a856-27080c8008ec" />

**binary to decimal**

<img width="299" height="82" alt="Screenshot 2026-12-20 020637" src="https://github.com/user-attachments/assets/497caedd-112e-4aa1-b2f2-6ee9a9e3f8db" />


## Future Improvements
- Octal to Decimal and Hexadecimal to Decimal
- Support for negative numbers (2's complement)
- Support for larger binary inputs using strings
