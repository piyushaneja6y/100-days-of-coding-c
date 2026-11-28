/*Q138 (Enum)
Print all enum names and integer values using a loop*/

#include <stdio.h>

enum Day
{
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY
};

int main()
{
    char *dayNames[] = {
        "MONDAY",
        "TUESDAY",
        "WEDNESDAY",
        "THURSDAY",
        "FRIDAY"
    };

    for (int i = MONDAY; i <= FRIDAY; i++)
    {
        printf("%s = %d\n", dayNames[i], i);
    }

    return 0;
}