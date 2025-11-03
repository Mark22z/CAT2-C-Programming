/*
 Name: Mark Wanjau
 Reg No: PA106/G/28726/25
 Description: A program to calculate gross pay, tax, and net pay.
 */

#include <stdio.h>

int main() {
    float hours, wage, grossPay, tax, netPay;


    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &wage);

    // Calculate gross pay
    if (hours <= 40)
        grossPay = hours * wage;
    else
        grossPay = (40 * wage) + ((hours - 40) * wage * 1.5);

    // Calculate taxes
    if (grossPay <= 600)
        tax = 0.15 * grossPay;
    else
        tax = (0.15 * 600) + (0.20 * (grossPay - 600));

    // Net pay
    netPay = grossPay - tax;

    // Output results
    printf("\nGross Pay: $%.2f", grossPay);
    printf("\nTaxes: $%.2f", tax);
    printf("\nNet Pay: $%.2f\n", netPay);

    return 0;
}