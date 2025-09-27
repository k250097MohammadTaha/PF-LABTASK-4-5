#include <stdio.h>
#include <string.h>

int main() {
    char user[20];
    char pass[20];

    printf("Enter username: ");
    scanf("%19s", user);

    if (strcmp(user, "admin") == 0) {
        printf("Enter password: ");
        scanf("%19s", pass);

        if (strcmp(pass, "1234") == 0) {
            printf("Login Successful\n");
        } else {
            printf("Password is Incorrect\n");
        }
    } else {
        printf("Username is Incorrect\n");
    }

    return 0;
}
