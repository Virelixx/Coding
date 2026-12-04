// Program 1: Print name, age and address
#include <stdio.h>

int main() {
    char name[50];      // to store the name
    char address[50];   // to store the address
    int age;            // to store the age

    printf("Enter your name (one word): ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your address (one word, e.g. Noida): ");
    scanf("%s", address);

    printf("\nName    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Address : %s\n", address);

    return 0;
}
// Program 2: Arithmetic operations
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Addition       = %d\n", a + b);
    printf("Subtraction    = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);

    if (b != 0) {
        printf("Division       = %.2f\n", (float)a / b);   // (float) keeps the decimal part
        printf("Modulus        = %d\n", a % b);            // remainder
    } else {
        printf("Division and modulus not possible, second number is 0\n");
    }

    return 0;
}
// Program 3: Prime number check
#include <stdio.h>

int main() {
    int n, i;
    int prime = 1;      // 1 means prime, 0 means not prime

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 1) {
        prime = 0;      // 0 and 1 are not prime
    } else {
        for (i = 2; i <= n / 2; i++) {
            if (n % i == 0) {   // n is divisible by i
                prime = 0;
                break;          // no need to check further
            }
        }
    }

    if (prime == 1)
        printf("%d is a prime number\n", n);
    else
        printf("%d is not a prime number\n", n);

    return 0;
}
// Program 4: Factorial using a loop
#include <stdio.h>

int main() {
    int n, i;
    long long fact = 1;     // starts from 1, not 0

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial of a negative number is not possible\n");
    } else {
        for (i = 1; i <= n; i++) {
            fact = fact * i;
        }
        printf("Factorial of %d = %lld\n", n, fact);
    }

    return 0;
}
// Program 5: Simple calculator using switch-case
#include <stdio.h>

int main() {
    float a, b;
    char op;

    printf("Enter first number: ");
    scanf("%f", &a);
    printf("Enter operator (+ - * /): ");
    scanf(" %c", &op);          // space before %c skips the Enter key
    printf("Enter second number: ");
    scanf("%f", &b);

    switch (op) {
        case '+':
            printf("Result = %.2f\n", a + b);
            break;
        case '-':
            printf("Result = %.2f\n", a - b);
            break;
        case '*':
            printf("Result = %.2f\n", a * b);
            break;
        case '/':
            if (b != 0)
                printf("Result = %.2f\n", a / b);
            else
                printf("Division by zero is not possible\n");
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}
// Program 6: Multiplication table up to 10 x 10
#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 10; i++) {         // outer loop: rows
        for (j = 1; j <= 10; j++) {     // inner loop: columns
            printf("%4d", i * j);
        }
        printf("\n");                   // new line after each row
    }

    return 0;
}
// Program 7: Add two 3x3 matrices
#include <stdio.h>

int main() {
    int a[3][3], b[3][3], sum[3][3];
    int i, j;

    printf("Enter 9 numbers for first matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter 9 numbers for second matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // add the matrices element by element
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nSum of the matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%4d", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
// Program 8: Structure for 5 students
#include <stdio.h>

struct Student {
    int roll;
    char name[30];      // name without spaces
    float marks;
};

int main() {
    struct Student s[5];    // 5 students
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);
        printf("Enter name (one word): ");
        scanf("%s", s[i].name);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nRoll\tName\tMarks\n");
    for (i = 0; i < 5; i++) {
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
// Program 9: Average marks using structure and function
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

// function to find the average marks of n students
float average(struct Student s[], int n) {
    float total = 0;
    int i;

    for (i = 0; i < n; i++) {
        total = total + s[i].marks;
    }
    return total / n;
}

int main() {
    struct Student s[5];
    int i;
    float avg;

    for (i = 0; i < 5; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);
        printf("Enter name (one word): ");
        scanf("%s", s[i].name);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    avg = average(s, 5);    // calling the function
    printf("\nAverage marks = %.2f\n", avg);

    return 0;
}
// Program 10: malloc() and free() to add n numbers
#include <stdio.h>
#include <stdlib.h>     // needed for malloc and free

int main() {
    int *ptr;
    int n, i, sum = 0;

    printf("How many numbers? ");
    scanf("%d", &n);

    ptr = (int *) malloc(n * sizeof(int));   // memory for n integers

    if (ptr == NULL) {
        printf("Memory not available\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
        sum = sum + ptr[i];
    }

    printf("Sum = %d\n", sum);

    free(ptr);      // release the memory

    return 0;
}
// Program 11: Count characters, spaces, tabs and lines of a file
#include <stdio.h>

int main() {
    FILE *fp;
    int ch;                 // stores one character at a time
    int chars = 0, spaces = 0, tabs = 0, lines = 0;

    fp = fopen("sample.txt", "r");      // file must be in the same folder

    if (fp == NULL) {
        printf("File could not be opened\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {   // read till end of file
        chars++;
        if (ch == ' ')
            spaces++;
        if (ch == '\t')
            tabs++;
        if (ch == '\n')
            lines++;
    }

    fclose(fp);

    printf("Characters = %d\n", chars);
    printf("Spaces     = %d\n", spaces);
    printf("Tabs       = %d\n", tabs);
    printf("Lines      = %d\n", lines);

    return 0;
}