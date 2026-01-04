/**
 * C Program to Display Dates in Different Formats
 */

#include <stdio.h>
#include <time.h>

int main() {
    time_t now;
    struct tm *local;
    char buffer[80];

    time(&now);
    local = localtime(&now);

    printf("Date Formats:\n");
    printf("=============\n\n");

    strftime(buffer, sizeof(buffer), "%d/%m/%Y", local);
    printf("DD/MM/YYYY:     %s\n", buffer);

    strftime(buffer, sizeof(buffer), "%m/%d/%Y", local);
    printf("MM/DD/YYYY:     %s\n", buffer);

    strftime(buffer, sizeof(buffer), "%Y-%m-%d", local);
    printf("YYYY-MM-DD:     %s\n", buffer);

    strftime(buffer, sizeof(buffer), "%B %d, %Y", local);
    printf("Month DD, YYYY: %s\n", buffer);

    strftime(buffer, sizeof(buffer), "%d %b %Y", local);
    printf("DD Mon YYYY:    %s\n", buffer);

    strftime(buffer, sizeof(buffer), "%A, %B %d, %Y", local);
    printf("Full format:    %s\n", buffer);

    return 0;
}
