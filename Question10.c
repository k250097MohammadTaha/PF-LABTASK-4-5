#include <stdio.h>

int main() {
    int Age, movie;
    char ticket[20];

    printf("Enter your Age: ");
    scanf("%d", &Age);

    if (Age < 12) {
        printf(ticket, "Child Ticket");
    } else if (Age <= 60) {
        printf(ticket, "Adult Ticket");
    } else {
        printf(ticket, "Senior Citizen Ticket");
    }

    printf("\nSelect Movie:\n");
    printf("1. Action\n");
    printf("2. Comedy\n");
    printf("3. Horror\n");
    printf("Enter your choice: ");
    scanf("%d", &movie);

    switch (movie) {
        case 1:
            printf("%sYou booked for Action movie\n", ticket);
            break;
        case 2:
            printf("%sYou booked for Comedy movie\n", ticket);
            break;
        case 3:
            printf("%sYou booked for Horror movie\n", ticket);
            break;
        default:
            printf("Invalid movie \n");
    }

    return 0;
}