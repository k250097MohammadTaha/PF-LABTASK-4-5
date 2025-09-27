#include <stdio.h>

int main(){
   int shape;
   int calc;
   double PI = 3.14159;
   double outcome;
   double radius;
   double len;
   double width;
   double base;
   double height;
   double s1;
   double s2;
   double s3;
   
   printf("------Geometry Calculator------\n");

   printf("1.Circle\n");
   printf("2.Rectangle\n");
   printf("3.Triangle\n");

   printf("Enter the shape:");
   scanf("%d", &shape);
   
    switch (shape) {
        case 1:
            printf("\nCircle:\n1. Area\n2. Perimeter\nEnter choice: ");
            scanf("%d", &calc);
            switch (calc) {
                case 1:
                    printf("Enter radius: ");
                    scanf("%lf", &radius);
                    outcome = PI * radius * radius;
                    printf("Area of Circle = %.2lf\n", outcome);
                    break;
                case 2:
                    printf("Enter radius: ");
                    scanf("%lf", &radius);
                    outcome = 2 * PI * radius;
                    printf("Perimeter of Circle = %.2lf\n", outcome);
                    break;
                default:
                    printf("Invalid  option.\n");
            }
            break;
  
   
       
        case 2:
            printf("\nRectangle:\n1. Area\n2. Perimeter\nEnter choice: ");
            scanf("%d", &calc);
            switch (calc) {
                case 1:
                    printf("Enter length and width: ");
                    scanf("%lf %lf", &len, &width);
                    outcome = len * width;
                    printf("Area of Rectangle = %.2lf\n", outcome);
                    break;
                case 2:
                    printf("Enter length and width: ");
                    scanf("%lf %lf", &len, &width);
                    outcome = 2 * (len + width);
                    printf("Perimeter of Rectangle = %.2lf\n", outcome);
                    break;
                default:
                    printf("Invalid Rectangle option.\n");
            }
            break;
        case 3:
            printf("\nTriangle:\n1. Area\n2. Perimeter\nEnter choice: ");
            scanf("%d", &calc);
            switch (calc) {
                case 1:
                    printf("Enter base and height: ");
                    scanf("%lf %lf", &base, &height);
                    outcome = 0.5 * base * height;
                    printf("Area of Triangle = %.2lf\n", outcome);
                    break;
                case 2:
                    printf("Enter three sides: ");
                    scanf("%lf %lf %lf", &s1, &s2, &s3);
                    outcome = s1 + s2 + s3;
                    printf("Perimeter of Triangle = %.2lf\n", outcome);
                    break;
                default:
                    printf("Invalid Triangle option.\n");
            }
            break;

        default:
            printf("Invalid shape choice.\n");
    }

    return 0;
}
    