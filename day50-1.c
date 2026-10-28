#include <stdio.h>

int main() {
    int day, month, year;
    scanf("%d/%d/%d", &day, &month, &year);

    const char *months[] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };

    if (month < 1 || month > 12) {
        printf("Invalid date");
        return 0;
    }

    printf("%02d-%s-%04d", day, months[month - 1], year);
    return 0;
}
