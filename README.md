# Password-Strength-Checker

A simple C console tool that evaluates password strength based on length and character variety (uppercase, lowercase, digits, and special characters).

## Features
- Checks password length (`>= 8` and `>= 12`)
- Detects uppercase letters, lowercase letters, digits, and special characters
- Scores and classifies passwords as Weak, Medium, or Strong

## Compile and Run
```bash
gcc password_checker.c -o password_checker
./password_checker
