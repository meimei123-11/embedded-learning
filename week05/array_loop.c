#include <stdio.h>

int main(void)
{
    int scores[5] = {90, 85, 77, 92, 88};
    int i = 0;

    while (i < 5) {
        printf("scores[%d] = %d\n", i, scores[i]);
        i = i + 1;
    }
    return 0;
}
