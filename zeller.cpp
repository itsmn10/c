#include <stdio.h>

// Function to check if a year is a leap year
int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Function to calculate the day of the week using Zeller's congruence
// Returns 0 for Saturday, 1 for Sunday, ..., 6 for Friday
int dayOfWeek(int day, int month, int year) {
    if (month < 3) {
        month += 12;
        year--;
    }
    int k = year % 100;
    int j = year / 100;
    int h = (day + (13 * (month + 1)) / 5 + k + k / 4 + j / 4 + 5 * j) % 7;
    return h;  // 0 = Saturday, 1 = Sunday, ..., 6 = Friday
}

// Function to calculate the future date after a given number of days
void calculateFutureDate(int day, int month, int year, int daysAhead, int *futureDay, int *futureMonth, int *futureYear) {
    // Array for days in each month (index 1-12 for Jan-Dec)
    int daysInMonth[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    
    *futureDay = day;
    *futureMonth = month;
    *futureYear = year;
    
    while (daysAhead > 0) {
        // Adjust February for leap year
        int currentMonthDays = daysInMonth[*futureMonth];
        if (*futureMonth == 2 && isLeapYear(*futureYear)) {
            currentMonthDays = 29;
        }
        
        // If the days ahead fit within the current month
        if (*futureDay + daysAhead <= currentMonthDays) {
            *futureDay += daysAhead;
            daysAhead = 0;
        } else {
            // Move to the next month
            daysAhead -= (currentMonthDays - *futureDay + 1);
            *futureDay = 1;
            *futureMonth += 1;
            if (*futureMonth > 12) {
                *futureMonth = 1;
                *futureYear += 1;
            }
        }
    }
}

int main() {
    int day, month, year, daysAhead;
    int futureDay, futureMonth, futureYear;
    char days[7][10] = {"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    
    printf("Enter today's date (day month year, e.g., 28 2 2023): ");
    scanf("%d %d %d", &day, &month, &year);
    
    // Basic validation for date
    if (day < 1 || day > 31 || month < 1 || month > 12 || year < 1) {
        printf("Invalid date entered.\n");
        return 1;
    }
    
    printf("Enter the number of days ahead: ");
    scanf("%d", &daysAhead);
    
    if (daysAhead < 0) {
        printf("Number of days cannot be negative.\n");
        return 1;
    }
    
    // Get day of the week for today's date using Zeller's congruence
    int todayIndex = dayOfWeek(day, month, year);
    printf("Today is %s, %d/%d/%d.\n", days[todayIndex], day, month, year);
    
    // Call the function to calculate the future date
    calculateFutureDate(day, month, year, daysAhead, &futureDay, &futureMonth, &futureYear);
    
    // Get day of the week for the future date using Zeller's congruence
    int futureIndex = dayOfWeek(futureDay, futureMonth, futureYear);
    
    printf("After %d days, it will be %s, %d/%d/%d.\n", daysAhead, days[futureIndex], futureDay, futureMonth, futureYear);
    
    return 0;
}

