#include <stdio.h>

int main() {
    int total_seconds;
    int hours, minutes, seconds;

    printf("Enter the number of seconds: ");
    scanf("%d", &total_seconds);

    hours = total_seconds / 3600;            // Each hour = 3600 seconds
    minutes = (total_seconds % 3600) / 60;   // The remainder after hours is divided by 60 to get minutes
    seconds = total_seconds % 60;            // The remainder is the number of seconds

    printf("%d seconds = %d hours, %d minutes, and %d seconds\n", total_seconds, hours, minutes, seconds);

    return 0;
}
