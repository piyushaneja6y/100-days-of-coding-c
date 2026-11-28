/*Q140 (Enum)
Define a struct with enum Gender and print person's gender*/


#include <stdio.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    char name[100];
    enum Gender gender;
};

int main() {
    struct Person person;

    printf("Enter person's name: ");
    scanf("%s", person.name);

    printf("Enter person's gender (0 for Male, 1 for Female, 2 for Other): ");
    scanf("%d", &person.gender);

    printf("Person's name: %s\n", person.name);
    printf("Person's gender: ");
    switch (person.gender) {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
        case OTHER:
            printf("Other\n");
            break;
        default:
            printf("Invalid gender\n");
            break;
    }

    return 0;
}