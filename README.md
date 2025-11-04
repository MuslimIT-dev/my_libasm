# Welcome to My Libasm
***

## Task
The goal of this project is to reimplement a set of common C library functions in pure x86-64 assembly.  
The challenge lies in understanding low-level memory operations, string manipulation, register management, and the System V calling convention used on Linux systems.

By writing functions like `strlen`, `strcmp`, `memset`, and others directly in assembly, you learn how C standard library functions actually work under the hood, at the CPU and instruction level.

## Description
This project provides a custom implementation of several standard C functions written entirely in assembly language (.S file).  
Each function follows the same behavior as its original C counterpart.

Implemented functions:
- `my_strlen` – returns the length of a string
- `my_strchr` – finds a character in a string
- `my_memset` – fills a block of memory with a constant byte
- `my_memcpy` – copies bytes from one memory area to another
- `my_memmove` – safely copies overlapping memory areas
- `my_strcmp` – compares two strings
- `my_strncmp` – compares two strings up to n characters
- `my_strcasecmp` – compares two strings ignoring case
- `my_index` – alias for my_strchr
- `my_read` – performs a read syscall
- `my_write` – performs a write syscall

The project demonstrates:
- Mastery of register-level data manipulation
- Correct use of string instructions (`rep movsb`, `rep stosb`)
- Handling of edge cases such as zero-length memory operations
- Respect for return values and calling conventions

## Installation
To compile and run the project use `make`. If you want to clean up: `make clean`. If you want to rebuild everything: `make re`.

## Usage
Run the compiled binary to test your assembly functions.
```
./test_cfuncs
```

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
