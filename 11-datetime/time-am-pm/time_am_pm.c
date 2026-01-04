/**
 * C Program to Format Time in AM-PM Format
 */

#include <stdio.h>
#include <time.h>

int main() {
    time_t now;
    struct tm *local;

    time(&now);
    local = localtime(&now);

    int hour = local->tm_hour;
    char *period = "AM";

    if (hour >= 12) {
        period = "PM";
        if (hour > 12) hour -= 12;
    }
    if (hour == 0) hour = 12;

    printf("24-hour format: %02d:%02d:%02d\n",
           local->tm_hour, local->tm_min, local->tm_sec);

    printf("12-hour format: %02d:%02d:%02d %s\n",
           hour, local->tm_min, local->tm_sec, period);

    return 0;
}
