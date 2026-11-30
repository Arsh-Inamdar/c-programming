#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    int rollNumber;
    char name[50];
    struct Date dateOfBirth;
};

int main(void) {
    struct Student student = {
        101,
        "Aarav",
        {15, 8, 2005}
    };

    printf("Student Details\n");
    printf("Roll Number: %d\n", student.rollNumber);
    printf("Name: %s\n", student.name);
    printf("Date of Birth: %02d-%02d-%04d\n",
           student.dateOfBirth.day,
           student.dateOfBirth.month,
           student.dateOfBirth.year);

    return 0;
}
