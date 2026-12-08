# Prime Number Checker

**Course:** Computer Programming I (Module 3)
**Assignment:** Write a code to determine a prime number

## What is a prime number?

A prime number is a whole number greater than 1 whose only factors are 1 and itself.
For example: 2, 3, 5, 7, 11, 13, 17, 19, 23 ...

## How the program works

1. The user enters a whole number.
2. If the number is less than 2, it is **not** prime.
3. If the number is 2, it **is** prime (the only even prime).
4. If the number is any other even number, it is **not** prime.
5. Otherwise, the program tries dividing it by odd numbers from 3 up to its square root.
   If any of them divides it evenly, it is **not** prime; if none does, it **is** prime.

## How to run

Make sure Python 3 is installed, then run:

```bash
python prime_number.py
```

## Sample output

```
=== PRIME NUMBER CHECKER ===
Enter a whole number: 17
17 is a PRIME number.
```

```
=== PRIME NUMBER CHECKER ===
Enter a whole number: 20
20 is NOT a prime number.
```
