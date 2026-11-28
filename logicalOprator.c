#include <stdio.h>

int main()
{

    printf("%D\n", 5 > 4);

    printf("%D\n", 4 > 5);

    printf("%d %d\n", 5 < 4, 4 < 5);

    printf("%d %d\n", 5 == 5, 5 != 5);

    printf("%d\n", 5 >= 5 && 6 != 6);

    return 0;
}