#include <stdio.h>

int main(void)
{
    int x = 42;
    int *p = &x;

    printf("改之前: x = %d, *p = %d\n", x, *p);

    *p = 100;

    printf("改之后: x = %d, *p = %d\n", x, *p);
    return 0;
}
