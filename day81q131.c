/*Q131 (Enum)
Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value*/

#include <stdio.h>

enum Day {
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY
};

int main() {
    enum Day day;
    for (day = SUNDAY; day <= SATURDAY; day++) {
        printf("Day %d: %d\n", day, day);
    }
    return 0;
}