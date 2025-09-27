#include <stdio.h>

int main() {
    int department, course;

    printf("----- University Course Registration ------\n");
    printf("Select Department:\n");
    printf("1. Computer Science \n");
    printf("2. Electrical Engineering\n");
    printf("3. Business Administration\n");
    printf("Enter the department: ");
    scanf("%d", &department);

    switch (department) {
        case 1: 
            printf("\nCS Department Courses:\n");
            printf("1. Programming Fundamentals\n");
            printf("2. Applied Physics\n");
            printf("3. Calculus\n");
            printf("Enter the course: ");
            scanf("%d", &course);

            switch (course) {
                case 1: printf("You registered for Programming Fundamentals\n"); 
                break;
                case 2: printf("You registered for Applied Physics\n"); 
                break;
                case 3: printf("You registered for Calculus\n"); 
                break;
                default: printf("Invalid course selection\n");
            }
            break;

        case 2: 
            printf("\nEE Department Courses:\n");
            printf("1. Data Logic Design\n");
            printf("2. Control Systems\n");
            printf("3. Signal and Systems\n");
            printf("Enter  the course : ");
            scanf("%d", &course);

            switch (course) {
                case 1: printf("You registered for Data Logic Design\n"); break;
                case 2: printf("You registered for Control Systems\n"); break;
                case 3: printf("You registered for Signal and Systems\n"); break;
                default: printf("Invalid course selection\n");
            }
            break;

        case 3:  // BBA Department
            printf("\nBBA Department Courses:\n");
            printf("1. Marketing Management\n");
            printf("2. Financial Accounting\n");
            printf("3. Organizational Behavior\n");
            printf("Enter  the course : ");
            scanf("%d", &course);

            switch (course) {
                case 1: printf("You registered for Marketing Management.\n"); break;
                case 2: printf("You registered for Financial Accounting.\n"); break;
                case 3: printf("You registered for Organizational Behavior.\n"); break;
                default: printf("Invalid course selection.\n");
            }
            break;

        default:
            printf("Invalid departme\n");
    }

    return 0;
}