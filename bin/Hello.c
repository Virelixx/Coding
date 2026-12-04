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