/**
 * C Program to Calculate Simple Interest
 * 
 * Formula: SI = (P × R × T) / 100
 * Where:
 *   P = Principal amount
 *   R = Rate of interest per year
 *   T = Time period in years
 */

#include <stdio.h>

int main() {
    float principal, rate, time, simpleInterest, totalAmount;

    // Input principal amount
    printf("Enter Principal Amount: ");
    scanf("%f", &principal);

    // Input rate of interest
    printf("Enter Rate of Interest (per year): ");
    scanf("%f", &rate);

    // Input time period
    printf("Enter Time Period (in years): ");
    scanf("%f", &time);

    // Calculate simple interest
    simpleInterest = (principal * rate * time) / 100;

    // Calculate total amount
    totalAmount = principal + simpleInterest;

    // Display results
    printf("\n--- Results ---\n");
    printf("Principal Amount: $%.2f\n", principal);
    printf("Rate of Interest: %.2f%% per year\n", rate);
    printf("Time Period: %.2f years\n", time);
    printf("Simple Interest: $%.2f\n", simpleInterest);
    printf("Total Amount: $%.2f\n", totalAmount);

    return 0;
}
