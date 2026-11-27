#include <stdio.h>
#include <time.h>

int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int getFirstDayOfYear(int year) {
    struct tm time_in = {0};
    time_in.tm_year = year - 1900; // Years since 1900
    time_in.tm_mon = 0;            // January (0-11)
    time_in.tm_mday = 1;           // 1st of the month
    
    mktime(&time_in);              // Normalizes struct and fills tm_wday
    return time_in.tm_wday;        // 0 = Sunday, 1 = Monday, ..., 6 = Saturday
}

int main() {
    int year;
    printf("Enter the year: ");
    if (scanf("%d", &year) != 1 || year < 1900) {
        printf("Invalid input. Please enter a valid year (1900 or later).\n");
        return 1;
    }

    char *months[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (isLeapYear(year)) {
        daysInMonth[1] = 29;
    }

    int currentDay = getFirstDayOfYear(year);

    printf("\n=============== CALENDAR - %d ===============\n", year);

    for (int i = 0; i < 12; i++) {
        printf("\n  ------------ %s ------------\n", months[i]);
        printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

        // Print leading spaces for the first week
        for (int space = 0; space < currentDay; space++) {
            printf("     ");
        }

        // Print all days of the month
        for (int day = 1; day <= daysInMonth[i]; day++) {
            printf("%5d", day);
            currentDay++;

            if (currentDay > 6) {
                currentDay = 0;
                printf("\n");
            }
        }
        printf("\n");
    }

    return 0;
}
