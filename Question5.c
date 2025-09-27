
#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, disc, root1, root2;

    printf("Enter coefficients  a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("Not a quadratic equation (a should not be 0).\n");
    } else {
        disc = b * b - 4 * a * c;

        if (disc > 0) {
            root1 = (-b + sqrt(disc)) / (2 * a);
            root2 = (-b - sqrt(disc)) / (2 * a);
            printf("Roots are real and distinct.\n");
            printf("Root1 = %.2lf , Root2 = %.2lf\n", root1, root2);
        } else {
            if (disc == 0) {
                root1 = -b / (2 * a);
                printf("Roots are real and equal.\n");
                printf("Root1 = Root2 = %.2lf\n", root1);
            } else {
                double realPart = -b / (2 * a);
                double imaginaryPart = sqrt(-disc) / (2 * a);
                printf("Roots are imaginary (complex).\n");
                printf("Root1 = %.2lf + %.2lfi\n", realPart, imaginaryPart);
                printf("Root2 = %.2lf - %.2lfi\n", realPart, imaginaryPart);
            }
        }
    }
    return 0;
}

