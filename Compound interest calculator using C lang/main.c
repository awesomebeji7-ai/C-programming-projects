#include <stdio.h>
#include <math.h>

int main(){

    //COMPOUND INTEREST CALCULATOR

    double principal = 0.0;
    double rate = 0.0;
    int years = 0.0;
    int timeCompounded = 0.0;
    double total = 0.0;
    char currency = '$';

    printf("COMPOUND INTEREST CALCULATOR\n");

    printf("Enter the principal (P): ");
    scanf("%lf", &principal);

    printf("Enter the rate % (r): ");
    scanf("%lf", &rate);
    rate = rate / 100;

    printf("Enter the # of years (t): ");
    scanf("%d", &years);

    printf("Enter the times compounded per year (n): ");
    scanf("%d", &timeCompounded);

    total = principal * pow(1 + (rate / timeCompounded), timeCompounded * years);

    printf("After %d years, the total will be %c%.2lf", years, currency, total);

    return 0;
}