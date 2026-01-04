/**
 * C Program to Demonstrate Do-While Loop
 * 
 * A menu-driven program using do-while loop
 */

#include <stdio.h>

int main() {
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Say Hello\n");
        printf("2. Show Date\n");
        printf("3. Show Time\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Hello, World!\n");
                break;
            case 2:
                printf("Today's date: December 31, 2025\n");
                break;
            case 3:
                printf("Current time: 12:00 PM\n");
                break;
            case 4:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}
