#include <stdio.h>

int main() {
    int mainCh; 
    int sChoice;

    printf("----- Library Management System -----\n");
    printf("1. Manage Books\n");
    printf("2. Manage Magazines\n");
    printf("Enter your choice: ");
    scanf("%d", &mainCh);

    switch (mainCh) {
        case 1: 
            printf("\n--- Book Menu ---\n");
            printf("1. Issue Book\n");
            printf("2. Return Book\n");
            printf("Enter your choice: ");
            scanf("%d", &sChoice);

            switch (sChoice) {
                case 1:
                    printf("You chose to Issue the Book.\n");
                    break;
                case 2:
                    printf("You chose to Return the Book.\n");
                    break;
                default:
                    printf("Invalid for Books.\n");
            }
            break;

        case 2: 
            printf("\n--- Magazine Menu ---\n");
            printf("1. Issue Magazine\n");
            printf("2. Return Magazine\n");
            printf("Enter your choice: ");
            scanf("%d", &sChoice);

            switch (sChoice) {
                case 1:
                    printf("You chose to Issue  Magazine.\n");
                    break;
                case 2:
                    printf("You chose to Return  Magazine.\n");
                    break;
                default:
                    printf("Invalid for Magazines.\n");
            }
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}




