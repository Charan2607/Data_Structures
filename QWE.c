#include <stdio.h>
#include <string.h>

// Define a structure
struct Person {
    char name[50];
    int age;
    float height;
};

int main() {
    // Declare and initialize the first structure variable
    struct Person person1 = {"John Doe", 30, 1.80};

    // Declare the second structure variable
    struct Person person2;

    // Copy person1 to person2
    person2 = person1;

    // Print the details of both structures
    printf("Details of person1:\n");
    printf("Name: %s\n", person1.name);
    printf("Age: %d\n", person1.age);
    printf("Height: %.2f\n", person1.height);

    printf("\nDetails of person2:\n");
    printf("Name: %s\n", person2.name);
    printf("Age: %d\n", person2.age);
    printf("Height: %.2f\n", person2.height);

    return 0;
}