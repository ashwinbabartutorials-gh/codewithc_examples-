/**
 * C Program to Calculate Compound Interest
 * 
 * Formula: A = P × (1 + R/100)^T
 * Compound Interest = A - P
 * 
 * Where:
 *   P = Principal amount
 *   R = Rate of interest per year
 *   T = Time period in years
 *   A = Amount after T years
 */

#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time, amount, compoundInterest;

    // Input principal amount
    printf("Enter Principal Amount: ");
    scanf("%lf", &principal);

    // Input rate of interest
    printf("Enter Rate of Interest (per year): ");
    scanf("%lf", &rate);

    // Input time period
    printf("Enter Time Period (in years): ");
    scanf("%lf", &time);

    // Calculate compound interest
    // A = P × (1 + R/100)^T
    amount = principal * pow((1 + rate / 100), time);
    compoundInterest = amount - principal;

    // Display results
    printf("\n--- Results ---\n");
    printf("Principal Amount: $%.2lf\n", principal);
    printf("Rate of Interest: %.2lf%% per year\n", rate);
    printf("Time Period: %.2lf years\n", time);
    printf("Compound Interest: $%.2lf\n", compoundInterest);
    printf("Total Amount: $%.2lf\n", amount);

    return 0;
}
