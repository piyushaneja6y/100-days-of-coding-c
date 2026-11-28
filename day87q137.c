/*Q137 (Enum)
Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role*/

#include <stdio.h>

enum UserRole {
    ADMIN,
    USER,
    GUEST
};

int main() {
    enum UserRole role = ADMIN;

    switch (role) {
        case ADMIN:
            printf("You are an administrator.\n");
            break;
        case USER:
            printf("You are a regular user.\n");
            break;
        case GUEST:
            printf("You are a guest user.\n");
            break;
        default:
            printf("Unknown user role.\n");
    }

    return 0;
}