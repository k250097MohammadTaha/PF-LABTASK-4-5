#include <stdio.h>
#include <math.h>

int main() {
    double pAmount;
    double Years;
    double rate;
    double total;
    double Emi;
    double simpleInterest;
    double compoundInterest;
    int intType;

    printf("Enter loan amount: ");
    scanf("%lf", &pAmount);
    printf("Enter time in years: ");
    scanf("%lf", &Years);
    printf("Enter annual interest rate (in %%): ");
    scanf("%lf", &rate);
    printf("Interest type (1 = Simple, 2 = Compound): ");
    scanf("%d", &intType);

    if (intType == 1) {                                 
        simpleInterest = (pAmount * rate * Years);
        total = pAmount + simpleInterest;
        Emi = total/ (Years * 12);
        printf("EMI (Simple Interest) = %.2lf\n", Emi);
    } else {
        if (intType == 2) {                             
            compoundInterest = pAmount * pow((1 + rate / 100.0), Years);
            total = compoundInterest;
            Emi = total / (Years * 12);
            printf("EMI (Compound Interest) = %.2lf\n", Emi);
        } else {
            printf("Invalid interest type.\n");
        }
    }

    return 0;
}