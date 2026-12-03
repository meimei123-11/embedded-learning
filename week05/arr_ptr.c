#include <stdio.h>

int main(void)
{
    int scores[5] = {90, 85, 77, 92, 88};

    printf("scores[2]    = %d\n", scores[2]);
    printf("*(scores+2)  = %d\n", *(scores + 2));
    return 0;
}
