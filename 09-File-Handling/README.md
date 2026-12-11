# 09. File Handling in C

<p align="center">
  <strong>Working with Files, Persistent Data and File Operations in C</strong>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-blue.svg" alt="Language C">
  <img src="https://img.shields.io/badge/Level-Intermediate-orange.svg" alt="Intermediate Level">
  <img src="https://img.shields.io/badge/Module-09-purple.svg" alt="Module 09">
</p>

---

## 📌 Introduction

File handling in C allows programs to store information permanently in files and retrieve it whenever required.

Normally, variables and arrays store data in memory while a program is running. Once the program terminates, that data is lost. Files provide a way to preserve information beyond the execution of a program.

C provides a collection of standard library functions for creating, opening, reading, writing, appending, updating, and closing files.

File handling is useful in applications such as student management systems, employee databases, inventory systems, banking applications, log management, and data-processing programs.

In this module, we will explore file handling from basic file operations to text files, binary files, random access, error handling, and practical applications.

---

## 🎯 Learning Objectives

By completing this module, you will be able to:

- Understand the purpose and importance of file handling.
- Differentiate between files and ordinary variables.
- Understand text files and binary files.
- Declare and use file pointers.
- Open and close files using `fopen()` and `fclose()`.
- Understand different file opening modes.
- Write formatted data using `fprintf()`.
- Read formatted data using `fscanf()`.
- Read and write characters using `fgetc()` and `fputc()`.
- Read and write strings using `fgets()` and `fputs()`.
- Work with binary files using `fread()` and `fwrite()`.
- Append information to existing files.
- Check end-of-file and file errors.
- Handle file-opening and file-operation failures.
- Move within files using `fseek()`, `ftell()`, and `rewind()`.
- Understand sequential and random file access.
- Work with command-line arguments for file operations.
- Perform file copying, searching, and record management.
- Apply file handling in practical C programs.

---

## 📚 Table of Contents

1. [Introduction to File Handling](#1-introduction-to-file-handling)
2. [Understanding Files and File Types](#2-understanding-files-and-file-types)
3. [File Pointers](#3-file-pointers)
4. [Opening Files Using fopen](#4-opening-files-using-fopen)
5. [File Opening Modes](#5-file-opening-modes)
6. [Closing Files Using fclose](#6-closing-files-using-fclose)
7. [Writing to Files Using fprintf](#7-writing-to-files-using-fprintf)
8. [Reading from Files Using fscanf](#8-reading-from-files-using-fscanf)
9. [Character-Based File Operations](#9-character-based-file-operations)
10. [String-Based File Operations](#10-string-based-file-operations)
11. [Appending Data to Files](#11-appending-data-to-files)
12. [End-of-File and File Status Checking](#12-end-of-file-and-file-status-checking)
13. [Error Handling in File Operations](#13-error-handling-in-file-operations)
14. [Binary File Handling](#14-binary-file-handling)
15. [Reading and Writing Structures in Files](#15-reading-and-writing-structures-in-files)
16. [File Positioning and Random Access](#16-file-positioning-and-random-access)
17. [Sequential and Random File Access](#17-sequential-and-random-file-access)
18. [Command-Line Arguments and File Handling](#18-command-line-arguments-and-file-handling)
19. [Practical File Operations and Applications](#19-practical-file-operations-and-applications)
20. [Common Mistakes, Best Practices and Key Takeaways](#20-common-mistakes-best-practices-and-key-takeaways)
21. [Practical Programs](#21-practical-programs)
22. [Module Completion Checklist and Navigation](#22-module-completion-checklist-and-navigation)

---

## 1. Introduction to File Handling

### 1.1 What Is File Handling?

File handling is the process of creating, accessing, reading, writing, modifying, and managing files through a program.

A file is a named collection of information stored on a storage device.

C provides file-handling functions through the standard input/output library:

```c
#include <stdio.h>
```

The `FILE` type is used to represent a file stream. A program generally accesses a file through a pointer to this type.

### 1.2 Why Do We Need File Handling?

Consider a program that stores student information in ordinary variables:

```c
int rollNumber = 101;
float marks = 85.5;
```

These values exist in memory while the program is running. When the program terminates, the values are not automatically preserved.

If the same information is written to a file, it can be retrieved during a later execution.

File handling helps us:

- Store information permanently.
- Retrieve previously stored information.
- Update existing records.
- Maintain logs and reports.
- Process large amounts of data.
- Share information between different program executions.

### 1.3 Basic File Handling Workflow

A typical file operation follows these steps:

1. Declare a file pointer.
2. Open the required file.
3. Check whether the file was opened successfully.
4. Perform reading or writing operations.
5. Close the file.

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp;

    fp = fopen("sample.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fprintf(fp, "Welcome to C file handling!");

    fclose(fp);

    printf("Data written successfully.\n");

    return 0;
}
```

Expected output:

```text
Data written successfully.
```

The program creates `sample.txt` if it does not exist and writes the specified message into it.

### 1.4 File Handling Functions

| Function | Purpose |
|---|---|
| `fopen()` | Opens a file |
| `fclose()` | Closes a file |
| `fprintf()` | Writes formatted data |
| `fscanf()` | Reads formatted data |
| `fgetc()` | Reads one character |
| `fputc()` | Writes one character |
| `fgets()` | Reads a string or line |
| `fputs()` | Writes a string |
| `fread()` | Reads binary data |
| `fwrite()` | Writes binary data |
| `fseek()` | Changes the file position |
| `ftell()` | Returns the current file position |
| `rewind()` | Moves the file position to the beginning |
| `feof()` | Checks the end-of-file indicator |
| `ferror()` | Checks the file error indicator |
| `remove()` | Deletes a file |
| `rename()` | Renames a file |

---

## 2. Understanding Files and File Types

### 2.1 What Is a File?

A file is a named storage unit used to preserve information.

Examples include:

- `student.txt`
- `employee.dat`
- `records.csv`
- `report.txt`
- `data.bin`

The extension often indicates the intended file format, but the extension alone does not determine how the file is stored.

### 2.2 Text Files

A text file stores information as characters that can generally be viewed using a text editor.

Examples:

```text
Student Name: Arjun
Roll Number: 101
Marks: 85.50
```

Characteristics:

- Data is represented using character encodings.
- Human-readable content can be inspected using a text editor.
- Numbers are generally converted into character representations.
- Text files are convenient for logs, reports, and configuration data.

Common examples include `.txt`, `.csv`, and source-code files.

### 2.3 Binary Files

A binary file stores information as bytes without requiring the data to be represented as readable text.

For example, an integer may be stored using its in-memory binary representation.

Characteristics:

- Data is handled as bytes.
- Files are not generally human-readable in a text editor.
- Binary operations can be convenient for structured records.
- The representation may depend on data types, machine architecture, and compiler implementation.

Common examples include `.dat` and `.bin`.

### 2.4 Text Files vs Binary Files

| Text Files | Binary Files |
|---|---|
| Store character-oriented data | Store byte-oriented data |
| Usually human-readable | Usually not human-readable |
| Often use formatted functions | Often use block I/O functions |
| Convenient for reports and logs | Convenient for binary records |
| May require conversion between text and numeric values | Can store object representations directly |

### 2.5 File Storage and Program Memory

A file provides persistent storage, while ordinary variables generally hold temporary values during program execution.

For example:

```c
int number = 100;
```

The variable stores a value in memory. Writing that value to a file allows a later program execution to retrieve it.

---

## 3. File Pointers

### 3.1 What Is a File Pointer?

A file pointer is a pointer of type `FILE *` used to access a file stream.

The `FILE` type is declared in `<stdio.h>`.

Syntax:

```c
FILE *fp;
```

Here:

- `FILE` is the standard library file type.
- `*` indicates a pointer.
- `fp` is the file pointer variable.

### 3.2 Declaring File Pointers

A program can declare multiple file pointers:

```c
FILE *inputFile;
FILE *outputFile;
FILE *logFile;
```

Each pointer can refer to a different open file stream.

### 3.3 Using a File Pointer

A file pointer is normally initialized by opening a file:

```c
FILE *fp = fopen("data.txt", "r");
```

The pointer should be checked before using it.

```c
if (fp == NULL)
{
    printf("File could not be opened.\n");
    return 1;
}
```

### 3.4 Important Note

Do not directly access the internal members of a `FILE` object.

Use standard file-handling functions to perform operations on the stream.

---

## 4. Opening Files Using fopen

### 4.1 What Is fopen()?

The `fopen()` function opens a file and associates it with a stream.

Syntax:

```c
FILE *fopen(const char *filename, const char *mode);
```

Parameters:

- `filename`: Name or path of the file.
- `mode`: Specifies the intended file operation.

Return value:

- Returns a valid file pointer when successful.
- Returns `NULL` when the file cannot be opened.

### 4.2 Opening a File

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("File opening failed.\n");
        return 1;
    }

    printf("File opened successfully.\n");

    fclose(fp);

    return 0;
}
```

Expected output:

```text
File opened successfully.
```

### 4.3 Opening Files Using a Path

A file can be opened using a relative or absolute path.

Relative path:

```c
FILE *fp = fopen("data.txt", "r");
```

Relative path inside a directory:

```c
FILE *fp = fopen("records/data.txt", "r");
```

Absolute path example on Windows:

```c
FILE *fp = fopen("C:\\Users\\Public\\data.txt", "r");
```

Use a valid path and ensure that the program has the necessary permissions.

### 4.4 Important Considerations

- Check the return value of `fopen()`.
- Use the correct file mode.
- Ensure the file path is correct.
- Remember that relative paths are resolved from the program's working directory.
- Do not assume that a file exists when opening it for reading.

---

## 5. File Opening Modes

### 5.1 What Are File Modes?

File modes specify how a file should be opened and what operations are permitted.

The mode is supplied as the second argument to `fopen()`.

### 5.2 Basic File Modes

| Mode | Description |
|---|---|
| `"r"` | Opens an existing file for reading |
| `"w"` | Opens a file for writing; creates it or truncates an existing file |
| `"a"` | Opens a file for appending; creates it if necessary |
| `"r+"` | Opens an existing file for reading and writing |
| `"w+"` | Opens a file for reading and writing; creates or truncates it |
| `"a+"` | Opens a file for reading and appending; creates it if necessary |

### 5.3 Reading Mode: r

```c
FILE *fp = fopen("data.txt", "r");
```

- The file must already exist.
- The stream is opened for reading.
- Opening fails if the file does not exist or cannot be accessed.

### 5.4 Writing Mode: w

```c
FILE *fp = fopen("data.txt", "w");
```

- Creates the file if it does not exist.
- Removes the previous contents if the file already exists.
- Opens the stream for writing.

**Warning:** Opening an existing file with `"w"` destroys its previous contents.

### 5.5 Appending Mode: a

```c
FILE *fp = fopen("data.txt", "a");
```

- Creates the file if it does not exist.
- Preserves existing contents.
- Writes new data at the end of the file.

### 5.6 Read and Write Modes

```c
FILE *fp1 = fopen("data.txt", "r+");
FILE *fp2 = fopen("data.txt", "w+");
FILE *fp3 = fopen("data.txt", "a+");
```

Understand the differences before selecting a mode.

In particular, `"w+"` truncates an existing file, while `"r+"` requires an existing file and preserves its contents.

For update streams, observe the C standard's requirements for switching between input and output operations. Use the appropriate positioning operation or flushing operation where required.

### 5.7 Binary File Modes

Adding `b` specifies binary mode:

```c
FILE *fp = fopen("data.bin", "rb");
FILE *output = fopen("data.bin", "wb");
FILE *append = fopen("data.bin", "ab");
```

Other combinations include:

```c
"rb+"
"wb+"
"ab+"
```

Binary mode is particularly relevant on systems where text mode performs newline translation.

---

## 6. Closing Files Using fclose

### 6.1 What Is fclose()?

The `fclose()` function closes an open file stream.

Syntax:

```c
int fclose(FILE *stream);
```

Return value:

- Returns `0` when successful.
- Returns `EOF` if an error occurs.

### 6.2 Example

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fprintf(fp, "Learning file handling.");

    if (fclose(fp) == EOF)
    {
        printf("Error while closing the file.\n");
        return 1;
    }

    printf("File closed successfully.\n");

    return 0;
}
```

Expected output:

```text
File closed successfully.
```

### 6.3 Why Is Closing a File Important?

Closing a file:

- Releases resources associated with the stream.
- Flushes buffered output.
- Helps ensure that pending output is delivered.
- Prevents unnecessary resource usage.

### 6.4 Best Practice

Close every successfully opened stream when it is no longer needed.

Do not use a file pointer to perform further operations after successfully closing its stream.

---

## 7. Writing to Files Using fprintf

### 7.1 What Is fprintf()?

The `fprintf()` function writes formatted data to a file stream.

Syntax:

```c
fprintf(FILE *stream, const char *format, ...);
```

It works similarly to `printf()`, but writes to the specified file instead of standard output.

### 7.2 Writing Text to a File

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("message.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fprintf(fp, "Hello, File Handling!\n");
    fprintf(fp, "Welcome to C programming.\n");

    fclose(fp);

    printf("Data written successfully.\n");

    return 0;
}
```

Expected output:

```text
Data written successfully.
```

Contents of `message.txt`:

```text
Hello, File Handling!
Welcome to C programming.
```

### 7.3 Writing Formatted Values

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    int roll = 101;
    char name[] = "Aarav";
    float marks = 89.5f;

    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Marks: %.2f\n", marks);

    fclose(fp);

    return 0;
}
```

Contents of `student.txt`:

```text
Roll Number: 101
Name: Aarav
Marks: 89.50
```

### 7.4 Common Format Specifiers

| Specifier | Data |
|---|---|
| `%d` | Integer |
| `%f` | Floating-point value |
| `%c` | Character |
| `%s` | String |
| `%ld` | Long integer |
| `%u` | Unsigned integer |
| `%lf` | Double in relevant formatted input contexts |

Use the correct format specifier for the corresponding argument.

---

## 8. Reading from Files Using fscanf

### 8.1 What Is fscanf()?

The `fscanf()` function reads formatted input from a file stream.

Syntax:

```c
fscanf(FILE *stream, const char *format, ...);
```

It works similarly to `scanf()`, but reads from a file.

### 8.2 Reading Data from a File

Assume `student.txt` contains:

```text
101 Aarav 89.5
```

Program:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    int roll;
    char name[50];
    float marks;

    if (fscanf(fp, "%d %49s %f", &roll, name, &marks) == 3)
    {
        printf("Roll Number: %d\n", roll);
        printf("Name: %s\n", name);
        printf("Marks: %.2f\n", marks);
    }
    else
    {
        printf("Unable to read student data.\n");
    }

    fclose(fp);

    return 0;
}
```

Expected output:

```text
Roll Number: 101
Name: Aarav
Marks: 89.50
```

### 8.3 Understanding the Return Value

`fscanf()` returns the number of input items successfully assigned.

For example:

```c
if (fscanf(fp, "%d %49s %f", &roll, name, &marks) == 3)
{
    printf("All three fields were read.\n");
}
```

Checking the return value helps detect incomplete or invalid input.

### 8.4 Important Limitation

The `%s` conversion stops at whitespace. It does not read an entire name containing spaces.

For line-based input, consider `fgets()`.

---

## 9. Character-Based File Operations

C provides functions for reading and writing individual characters.

### 9.1 Reading Characters Using fgetc()

The `fgetc()` function reads one character from a stream.

Syntax:

```c
int fgetc(FILE *stream);
```

It returns the character read as an `unsigned char` converted to `int`, or `EOF` when the end of the file or a read error is encountered.

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("message.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    int ch;

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
```

If the file contains:

```text
Hello C!
```

Expected output:

```text
Hello C!
```

### 9.2 Writing Characters Using fputc()

The `fputc()` function writes one character to a stream.

Syntax:

```c
int fputc(int character, FILE *stream);
```

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("characters.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fputc('C', fp);
    fputc(' ', fp);
    fputc('P', fp);
    fputc('\n', fp);

    fclose(fp);

    printf("Characters written successfully.\n");

    return 0;
}
```

Expected output:

```text
Characters written successfully.
```

Contents of `characters.txt`:

```text
C P
```

### 9.3 Important Note

Store the result of `fgetc()` in an `int`, not a `char`, so that the `EOF` value can be represented correctly.

---

## 10. String-Based File Operations

### 10.1 Reading Strings Using fgets()

The `fgets()` function reads a line or a limited number of characters from a stream.

Syntax:

```c
char *fgets(char *str, int size, FILE *stream);
```

Parameters:

- `str`: Destination character array.
- `size`: Maximum buffer size, including the terminating null character.
- `stream`: Input file stream.

It reads at most `size - 1` characters and adds a terminating null character when successful.

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("message.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    char line[100];

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}
```

### 10.2 Writing Strings Using fputs()

The `fputs()` function writes a string to a file stream.

Syntax:

```c
int fputs(const char *str, FILE *stream);
```

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("message.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fputs("File handling in C.\n", fp);
    fputs("Learning string operations.\n", fp);

    fclose(fp);

    printf("Strings written successfully.\n");

    return 0;
}
```

Expected output:

```text
Strings written successfully.
```

### 10.3 fgets() vs fscanf()

| fgets() | fscanf() |
|---|---|
| Reads a line or bounded sequence | Reads according to format specifiers |
| Can preserve spaces in a line | `%s` stops at whitespace |
| Accepts a buffer size | Buffer width must be specified for strings |
| Useful for line-oriented input | Useful for structured formatted input |

### 10.4 Important Note

`fgets()` may retain the newline character if it fits in the buffer. Remove it when necessary.

For example:

```c
#include <string.h>

line[strcspn(line, "\n")] = '\0';
```

This removes the first newline character if present.

---

## 11. Appending Data to Files

### 11.1 What Is Appending?

Appending means adding new information to the end of an existing file without removing its previous contents.

The `"a"` and `"a+"` modes are used for appending.

### 11.2 Appending Using fprintf()

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("log.txt", "a");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    fprintf(fp, "New log entry added.\n");

    fclose(fp);

    printf("Data appended successfully.\n");

    return 0;
}
```

Expected output:

```text
Data appended successfully.
```

### 11.3 Difference Between Writing and Appending

| Writing Mode `"w"` | Append Mode `"a"` |
|---|---|
| Creates a file if needed | Creates a file if needed |
| Truncates existing contents | Preserves existing contents |
| Writes from the beginning | Writes at the end |
| Suitable for replacing file contents | Suitable for adding records |

### 11.4 Applications of Append Mode

- Maintaining activity logs.
- Adding student records.
- Recording transactions.
- Storing application events.
- Maintaining report history.

---

## 12. End-of-File and File Status Checking

### 12.1 What Is EOF?

`EOF` is a macro defined in `<stdio.h>` that represents an end-of-file or input failure indication returned by certain input functions.

It is commonly used with functions such as `fgetc()` and `fscanf()`.

### 12.2 Understanding feof()

The `feof()` function checks whether the end-of-file indicator is set for a stream.

Syntax:

```c
int feof(FILE *stream);
```

It returns a nonzero value if the end-of-file indicator is set; otherwise, it returns zero.

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    int ch;

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    if (feof(fp))
    {
        printf("\nEnd of file reached.\n");
    }

    fclose(fp);

    return 0;
}
```

### 12.3 Why while (!feof(fp)) Is Incorrect

Avoid this pattern:

```c
while (!feof(fp))
{
    ch = fgetc(fp);
    putchar(ch);
}
```

The end-of-file indicator is generally set only after a read operation attempts to read beyond the available input.

As a result, this pattern can process an invalid or repeated value.

Use the return value of the input function instead:

```c
while ((ch = fgetc(fp)) != EOF)
{
    putchar(ch);
}
```

### 12.4 Understanding ferror()

The `ferror()` function checks whether an error indicator has been set for a stream.

Syntax:

```c
int ferror(FILE *stream);
```

It returns a nonzero value if a stream error has occurred.

Example:

```c
if (ferror(fp))
{
    printf("An error occurred while reading the file.\n");
}
```

### 12.5 EOF vs feof() vs ferror()

| Item | Purpose |
|---|---|
| `EOF` | Special value returned by certain input functions |
| `feof()` | Checks the end-of-file indicator |
| `ferror()` | Checks the stream error indicator |

---

## 13. Error Handling in File Operations

### 13.1 Why Is Error Handling Important?

File operations can fail for several reasons:

- The requested file does not exist.
- The path is invalid.
- The program does not have permission.
- The storage device is unavailable.
- The file system encounters an error.
- A read or write operation fails.

A reliable program must check file-operation results.

### 13.2 Checking fopen()

```c
FILE *fp = fopen("data.txt", "r");

if (fp == NULL)
{
    perror("File opening failed");
    return 1;
}
```

The `perror()` function prints a message describing the most recent error indicated by `errno`.

### 13.3 Checking fprintf()

`fprintf()` returns the number of characters transmitted, or a negative value if an output error occurs.

```c
if (fprintf(fp, "Hello File!\n") < 0)
{
    perror("File writing failed");
}
```

### 13.4 Checking fclose()

```c
if (fclose(fp) == EOF)
{
    perror("File closing failed");
    return 1;
}
```

Closing a stream can report delayed output errors, so checking its return value is useful.

### 13.5 Example: Safe File Writing

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("output.txt", "w");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    if (fprintf(fp, "Reliable file handling in C.\n") < 0)
    {
        perror("Unable to write to file");
        fclose(fp);
        return 1;
    }

    if (fclose(fp) == EOF)
    {
        perror("Unable to close file");
        return 1;
    }

    printf("File operation completed successfully.\n");

    return 0;
}
```

### 13.6 Best Practices for Error Handling

- Check whether `fopen()` returns `NULL`.
- Check the return values of reading and writing functions.
- Use `perror()` when system error details are useful.
- Use `ferror()` when diagnosing stream errors.
- Check `fclose()` when output integrity matters.
- Close open streams before returning from error paths.

---

## 14. Binary File Handling

### 14.1 What Is Binary File Handling?

Binary file handling stores and retrieves data as blocks of bytes.

C provides two important functions:

- `fwrite()` for writing blocks of data.
- `fread()` for reading blocks of data.

These functions are commonly used with binary file modes such as `"wb"` and `"rb"`.

### 14.2 Writing Binary Data Using fwrite()

Syntax:

```c
size_t fwrite(
    const void *ptr,
    size_t size,
    size_t count,
    FILE *stream
);
```

Parameters:

- `ptr`: Address of the data to write.
- `size`: Size of each item in bytes.
- `count`: Number of items to write.
- `stream`: Destination file stream.

Return value: Number of complete items written.

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("numbers.bin", "wb");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    int numbers[] = {10, 20, 30, 40, 50};
    size_t count = sizeof(numbers) / sizeof(numbers[0]);

    size_t written = fwrite(numbers, sizeof(numbers[0]), count, fp);

    if (written != count)
    {
        printf("Not all values were written.\n");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    printf("Binary data written successfully.\n");

    return 0;
}
```

Expected output:

```text
Binary data written successfully.
```

### 14.3 Reading Binary Data Using fread()

Syntax:

```c
size_t fread(
    void *ptr,
    size_t size,
    size_t count,
    FILE *stream
);
```

Return value: Number of complete items read.

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("numbers.bin", "rb");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    int numbers[5];

    size_t count = fread(numbers, sizeof(numbers[0]), 5, fp);

    for (size_t i = 0; i < count; i++)
    {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    if (ferror(fp))
    {
        printf("Error while reading binary data.\n");
    }

    fclose(fp);

    return 0;
}
```

If the file contains the five integers written in the previous example, expected output is:

```text
10 20 30 40 50
```

### 14.4 fread() vs fwrite()

| fread() | fwrite() |
|---|---|
| Reads blocks of bytes | Writes blocks of bytes |
| Copies data into a destination | Copies data from a source |
| Returns complete items read | Returns complete items written |
| Commonly used with `"rb"` | Commonly used with `"wb"` |

### 14.5 Important Considerations

- Check the returned item count.
- Use compatible data types when reading and writing.
- Do not assume binary data is portable across different systems.
- Be careful with structure padding and compiler differences.
- Do not treat binary files as ordinary text files.

---

## 15. Reading and Writing Structures in Files

### 15.1 Why Store Structures in Files?

Structures allow related information to be grouped into one record.

For example, a student record may contain:

- Roll number.
- Name.
- Marks.

Writing structure objects to a binary file can be useful for simple record-management programs.

### 15.2 Writing a Structure

```c
#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student student = {101, "Aarav", 89.5f};

    FILE *fp = fopen("student.dat", "wb");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    if (fwrite(&student, sizeof(student), 1, fp) != 1)
    {
        printf("Unable to write student record.\n");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    printf("Student record saved successfully.\n");

    return 0;
}
```

Expected output:

```text
Student record saved successfully.
```

### 15.3 Reading a Structure

```c
#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student student;

    FILE *fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    if (fread(&student, sizeof(student), 1, fp) == 1)
    {
        printf("Roll Number: %d\n", student.roll);
        printf("Name: %s\n", student.name);
        printf("Marks: %.2f\n", student.marks);
    }
    else
    {
        printf("Unable to read student record.\n");
    }

    fclose(fp);

    return 0;
}
```

Expected output:

```text
Roll Number: 101
Name: Aarav
Marks: 89.50
```

### 15.4 Writing Multiple Records

An array of structures can be written using `fwrite()`:

```c
struct Student students[3] =
{
    {101, "Aarav", 89.5f},
    {102, "Meera", 92.0f},
    {103, "Rohan", 84.5f}
};

fwrite(students, sizeof(struct Student), 3, fp);
```

Always check the return value in a complete program.

### 15.5 Important Limitations

Writing raw structures to binary files is convenient for learning, but it is not automatically a portable storage format.

Potential issues include:

- Structure padding.
- Different integer sizes.
- Different byte ordering.
- Different floating-point representations.
- Compiler and platform differences.

For long-term or cross-platform storage, consider explicitly defined serialization formats rather than relying on raw in-memory representations.

---

## 16. File Positioning and Random Access

### 16.1 What Is File Positioning?

File positioning allows a program to move to a particular location in a file.

C provides three important functions:

- `fseek()`
- `ftell()`
- `rewind()`

### 16.2 fseek()

The `fseek()` function changes the file position indicator.

Syntax:

```c
int fseek(FILE *stream, long int offset, int origin);
```

Parameters:

- `stream`: File stream.
- `offset`: Number of bytes to move relative to the selected origin.
- `origin`: Reference position.

The origin can be:

| Constant | Meaning |
|---|---|
| `SEEK_SET` | Beginning of the file |
| `SEEK_CUR` | Current file position |
| `SEEK_END` | End of the file |

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    if (fseek(fp, 5, SEEK_SET) != 0)
    {
        printf("Unable to change file position.\n");
        fclose(fp);
        return 1;
    }

    int ch = fgetc(fp);

    if (ch != EOF)
    {
        printf("Character: %c\n", ch);
    }

    fclose(fp);

    return 0;
}
```

If `data.txt` contains:

```text
Hello World
```

Expected output:

```text
Character: W
```

### 16.3 ftell()

The `ftell()` function returns the current file position.

Syntax:

```c
long int ftell(FILE *stream);
```

Example:

```c
long int position = ftell(fp);

if (position == -1L)
{
    printf("Unable to determine file position.\n");
}
else
{
    printf("Current position: %ld\n", position);
}
```

### 16.4 rewind()

The `rewind()` function moves the file position indicator to the beginning of the file and clears the stream's end-of-file and error indicators.

Syntax:

```c
void rewind(FILE *stream);
```

Example:

```c
rewind(fp);
```

### 16.5 Example: Using All Three Functions

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    printf("Initial position: %ld\n", ftell(fp));

    if (fseek(fp, 4, SEEK_SET) == 0)
    {
        printf("Position after fseek: %ld\n", ftell(fp));
    }

    rewind(fp);

    printf("Position after rewind: %ld\n", ftell(fp));

    fclose(fp);

    return 0;
}
```

Assuming the file can be positioned as shown, expected output is:

```text
Initial position: 0
Position after fseek: 4
Position after rewind: 0
```

### 16.6 Important Considerations

- Check the return value of `fseek()`.
- `ftell()` can return `-1L` when the position cannot be determined.
- For text streams, portable positioning is more restricted than for binary streams.
- `rewind()` returns no status value.
- Use file positioning carefully when modifying existing records.

---

## 17. Sequential and Random File Access

### 17.1 Sequential File Access

Sequential access means processing information in order, starting from the current file position and continuing through the file.

Example:

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    int ch;

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
```

### 17.2 Random File Access

Random access means moving directly to a particular position rather than reading every preceding item.

It is commonly used with fixed-size records in binary files.

Example:

```c
fseek(fp, 2L * sizeof(struct Student), SEEK_SET);
```

This moves to the position of the third structure-sized record when records are stored consecutively in the same binary representation.

### 17.3 Sequential vs Random Access

| Sequential Access | Random Access |
|---|---|
| Processes data in order | Moves to selected positions |
| Reads from the current position | Uses positioning functions |
| Suitable for reading complete files | Useful for selected records |
| Often simpler to implement | Requires careful position calculations |

### 17.4 Applications

Sequential access:

- Reading log files.
- Displaying reports.
- Processing text documents.
- Counting characters and words.

Random access:

- Finding a particular fixed-size record.
- Updating selected binary records.
- Accessing indexed information.
- Processing structured binary data.

---

## 18. Command-Line Arguments and File Handling

### 18.1 What Are Command-Line Arguments?

Command-line arguments allow values to be supplied when a program is executed.

The `main()` function can receive command-line arguments through:

```c
int main(int argc, char *argv[])
```

Here:

- `argc` stores the number of command-line arguments, including the program name.
- `argv` is an array of strings containing the arguments.

### 18.2 Displaying Command-Line Arguments

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    printf("Number of arguments: %d\n", argc);

    for (int i = 0; i < argc; i++)
    {
        printf("Argument %d: %s\n", i, argv[i]);
    }

    return 0;
}
```

Example execution:

```bash
./program input.txt
```

The actual program name and displayed path may vary by environment.

### 18.3 Opening a File Using a Command-Line Argument

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Usage: program <filename>\n");
        return 1;
    }

    FILE *fp = fopen(argv[1], "r");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    int ch;

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
```

Example execution:

```bash
./program notes.txt
```

The program reads and displays the specified file.

### 18.4 Benefits of Command-Line Arguments

- Avoid hardcoding file names.
- Allow flexible file selection.
- Support reusable utility programs.
- Simplify automation and batch processing.

---

## 19. Practical File Operations and Applications

### 19.1 Copying a File

A file-copying program reads data from one file and writes it to another.

A simple character-based approach:

```c
#include <stdio.h>

int main(void)
{
    FILE *source = fopen("source.txt", "rb");

    if (source == NULL)
    {
        perror("Unable to open source");
        return 1;
    }

    FILE *destination = fopen("destination.txt", "wb");

    if (destination == NULL)
    {
        perror("Unable to open destination");
        fclose(source);
        return 1;
    }

    int ch;
    int failed = 0;

    while ((ch = fgetc(source)) != EOF)
    {
        if (fputc(ch, destination) == EOF)
        {
            failed = 1;
            break;
        }
    }

    if (ferror(source))
    {
        failed = 1;
    }

    if (fclose(source) == EOF)
    {
        failed = 1;
    }

    if (fclose(destination) == EOF)
    {
        failed = 1;
    }

    if (failed)
    {
        printf("File copying failed.\n");
        return 1;
    }

    printf("File copied successfully.\n");

    return 0;
}
```

Expected output:

```text
File copied successfully.
```

### 19.2 Counting Characters in a File

A character-counting program reads each character and increments a counter.

```c
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    int ch;
    long count = 0;

    while ((ch = fgetc(fp)) != EOF)
    {
        count++;
    }

    if (ferror(fp))
    {
        printf("Error while reading file.\n");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    printf("Total characters: %ld\n", count);

    return 0;
}
```

### 19.3 Searching for Text in a File

Searching involves reading file contents and checking whether a requested word or sequence exists.

A basic approach can use `fgets()` to read lines and `strstr()` from `<string.h>` to search each line.

### 19.4 Updating Records

A record-management application may:

1. Read records from a file.
2. Find a record using an identifier.
3. Modify the required fields.
4. Write updated information.
5. Check whether the operation succeeded.

For simple learning projects, rewriting a complete file can be easier to understand than modifying arbitrary text in place.

### 19.5 Deleting and Renaming Files

C provides two additional file-management functions.

Delete a file:

```c
remove("old.txt");
```

Rename a file:

```c
rename("old.txt", "new.txt");
```

Both functions return zero on success and a nonzero value on failure.

Example:

```c
if (remove("old.txt") == 0)
{
    printf("File deleted successfully.\n");
}
else
{
    perror("Unable to delete file");
}
```

### 19.6 Applications of File Handling

- Student record management.
- Employee information systems.
- Inventory management.
- Banking transaction records.
- Text processing utilities.
- Log-file generation.
- Data backup and file copying.
- Simple database-style applications.

---

## 20. Common Mistakes, Best Practices and Key Takeaways

### 20.1 Common Mistakes

**1. Not checking fopen()**

Incorrect:

```c
FILE *fp = fopen("data.txt", "r");
fprintf(fp, "Hello");
```

Correct:

```c
FILE *fp = fopen("data.txt", "r");

if (fp == NULL)
{
    perror("File opening failed");
    return 1;
}
```

**2. Using the wrong file mode**

Opening an existing file with `"w"` removes its previous contents.

Choose `"a"` when existing contents must be preserved and new information added.

**3. Forgetting to close files**

Always close successfully opened streams when they are no longer needed.

**4. Using feof() as the loop condition**

Incorrect:

```c
while (!feof(fp))
{
    /* Read operation */
}
```

Correct:

```c
while ((ch = fgetc(fp)) != EOF)
{
    /* Process character */
}
```

**5. Ignoring return values**

Always check the results of important reading, writing, positioning, and closing operations.

**6. Using an undersized string buffer**

Provide enough space for the expected input and the terminating null character.

**7. Forgetting the newline**

Remember that `fgets()` may retain a newline character.

**8. Using text functions for binary data**

Use appropriate binary modes and byte-oriented operations for binary files.

**9. Assuming raw structures are portable**

Structure padding and machine representation can differ between systems.

**10. Ignoring the working directory**

A relative file path is resolved using the program's working directory, which may differ from the source-code directory.

### 20.2 File Handling Best Practices

- Include `<stdio.h>` when using standard file functions.
- Use meaningful file-pointer names.
- Check the result of every `fopen()` call.
- Select file modes carefully.
- Avoid unintentionally truncating important files.
- Check input and output function return values.
- Use `fgets()` for bounded line input.
- Use `fread()` and `fwrite()` for binary blocks.
- Close streams after completing operations.
- Validate data before writing it.
- Handle errors and invalid file paths.
- Use clear and consistent file naming.
- Avoid storing sensitive information in unprotected files.
- Document the format of binary records.

### 20.3 Key Takeaways

- File handling provides persistent storage for C programs.
- A `FILE *` pointer represents an open file stream.
- `fopen()` opens a file and `fclose()` closes it.
- File modes control reading, writing, appending, and updating.
- `fprintf()` and `fscanf()` handle formatted text.
- `fgetc()`, `fputc()`, `fgets()`, and `fputs()` support character and string operations.
- `fread()` and `fwrite()` handle binary data.
- `feof()` and `ferror()` help inspect stream status.
- `fseek()`, `ftell()`, and `rewind()` support file positioning.
- Correct error handling makes file operations more reliable.
- File handling is an essential foundation for practical C applications.

---

## 21. Practical Programs

The following practical programs will provide hands-on experience with file handling concepts.

Programs will be maintained separately in the `programs/` directory.

| No. | Program | Source File |
|---:|---|---|
| 01 | Create and open a file | [01-create-file.c](programs/01-create-file.c) |
| 02 | Write text to a file | [02-write-to-file.c](programs/02-write-to-file.c) |
| 03 | Read text from a file | [03-read-from-file.c](programs/03-read-from-file.c) |
| 04 | Append data to a file | [04-append-to-file.c](programs/04-append-to-file.c) |
| 05 | Read a file character by character | [05-read-character-by-character.c](programs/05-read-character-by-character.c) |
| 06 | Write characters to a file | [06-write-characters-to-file.c](programs/06-write-characters-to-file.c) |
| 07 | Read a line using fgets | [07-read-line-using-fgets.c](programs/07-read-line-using-fgets.c) |
| 08 | Write strings using fputs | [08-write-strings-using-fputs.c](programs/08-write-strings-using-fputs.c) |
| 09 | Read formatted data using fscanf | [09-read-formatted-data.c](programs/09-read-formatted-data.c) |
| 10 | Write formatted data using fprintf | [10-write-formatted-data.c](programs/10-write-formatted-data.c) |
| 11 | Count characters in a file | [11-count-characters.c](programs/11-count-characters.c) |
| 12 | Count lines in a file | [12-count-lines.c](programs/12-count-lines.c) |
| 13 | Count words in a file | [13-count-words.c](programs/13-count-words.c) |
| 14 | Copy contents of one file to another | [14-copy-file.c](programs/14-copy-file.c) |
| 15 | Compare two text files | [15-compare-files.c](programs/15-compare-files.c) |
| 16 | Search for a word in a file | [16-search-word-in-file.c](programs/16-search-word-in-file.c) |
| 17 | Convert file contents to uppercase | [17-convert-to-uppercase.c](programs/17-convert-to-uppercase.c) |
| 18 | Merge two text files | [18-merge-files.c](programs/18-merge-files.c) |
| 19 | Demonstrate file opening modes | [19-file-opening-modes.c](programs/19-file-opening-modes.c) |
| 20 | Demonstrate EOF and file error checking | [20-eof-and-error-checking.c](programs/20-eof-and-error-checking.c) |
| 21 | Write integers to a binary file | [21-write-binary-data.c](programs/21-write-binary-data.c) |
| 22 | Read integers from a binary file | [22-read-binary-data.c](programs/22-read-binary-data.c) |
| 23 | Write a structure to a binary file | [23-write-structure-to-file.c](programs/23-write-structure-to-file.c) |
| 24 | Read a structure from a binary file | [24-read-structure-from-file.c](programs/24-read-structure-from-file.c) |
| 25 | Store multiple student records | [25-store-student-records.c](programs/25-store-student-records.c) |
| 26 | Search student records in a file | [26-search-student-records.c](programs/26-search-student-records.c) |
| 27 | Demonstrate fseek and ftell | [27-file-positioning.c](programs/27-file-positioning.c) |
| 28 | Demonstrate rewind | [28-rewind-file.c](programs/28-rewind-file.c) |
| 29 | Rename and delete a file | [29-rename-and-delete-file.c](programs/29-rename-and-delete-file.c) |
| 30 | File-based student record management | [30-student-record-management.c](programs/30-student-record-management.c) |

---

## 22. Module Completion Checklist and Navigation

### 22.1 Concept Checklist

#### File Handling Fundamentals

- [ ] Understand the purpose of file handling.
- [ ] Differentiate between text and binary files.
- [ ] Declare and use file pointers.
- [ ] Open files using `fopen()`.
- [ ] Understand file opening modes.
- [ ] Close files using `fclose()`.

#### Text File Operations

- [ ] Write formatted data using `fprintf()`.
- [ ] Read formatted data using `fscanf()`.
- [ ] Read characters using `fgetc()`.
- [ ] Write characters using `fputc()`.
- [ ] Read lines using `fgets()`.
- [ ] Write strings using `fputs()`.
- [ ] Append data to existing files.

#### Binary File Operations

- [ ] Understand binary file modes.
- [ ] Write data using `fwrite()`.
- [ ] Read data using `fread()`.
- [ ] Store and retrieve structures.
- [ ] Understand limitations of raw binary structures.

#### Advanced File Operations

- [ ] Check EOF and stream errors.
- [ ] Handle file-opening failures.
- [ ] Use `fseek()` and `ftell()`.
- [ ] Use `rewind()`.
- [ ] Understand sequential and random access.
- [ ] Work with command-line arguments.
- [ ] Rename and delete files.

#### Practical Implementation

- [x] Complete basic file creation and writing programs.
- [x] Complete text-reading and appending programs.
- [x] Complete file-processing programs.
- [x] Complete binary file programs.
- [x] Complete structure-based file programs.
- [x] Build the student record management application.
- [ ] Review and revise the completed programs.

### 22.2 Module Completion Status

Before marking this module complete, make sure you have:

- [ ] Read and understood all documentation sections.
- [ ] Practiced the important file-handling functions.
- [x] Created the practical programs in the `programs/` directory.
- [x] Compiled and tested the programs.
- [ ] Reviewed common mistakes and best practices.
- [ ] Completed the learning checklist.
- [x] Updated the repository README and roadmap.

### 22.3 Navigation

| Navigation | Module |
|---|---|
| Previous Module | [08. Structures and Unions](../08-Structures-and-Unions/README.md) |
| Current Module | **09. File Handling** |
| Next Module | [10. Mini Projects](../10-Mini-Projects/README.md) |
| Main Repository | [C Programming](../README.md) |

---

<p align="center">
  <strong>Keep Practicing, Keep Building, and Keep Learning C!</strong>
</p>
