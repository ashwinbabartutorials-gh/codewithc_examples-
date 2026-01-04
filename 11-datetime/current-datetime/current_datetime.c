/**
 * C Program to Display Current Date and Time
 */

#include <stdio.h>
#include <time.h>

int main() {
    time_t now;
    struct tm *local;

    time(&now);
    local = localtime(&now);

    printf("Current Date and Time\n");
    printf("=====================\n\n");

    printf("Date: %02d/%02d/%d\n",
           local->tm_mday, local->tm_mon + 1, local->tm_year + 1900);

    printf("Time: %02d:%02d:%02d\n",
           local->tm_hour, local->tm_min, local->tm_sec);

    printf("\nFormatted: %s", asctime(local));

    char buffer[80];
    strftime(buffer, sizeof(buffer), "%A, %B %d, %Y %I:%M:%S %p", local);
    printf("Custom format: %s\n", buffer);

    return 0;
}
