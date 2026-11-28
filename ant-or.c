#include <stdio.h>

int main()
{

    int isManday = 1;
    int isRaning = 0;

    printf("%d\n", isManday && isRaning);
    printf("%d\n", isManday || isRaning);

    int a = 5;
    int b = 6;
    int c = 7;

    printf("number %d\n", a < b || b > c);

    return 0;
}