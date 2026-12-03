#include <stdio.h>

struct Student {
    int age;
    float score;
};

int main(void)
{
    struct Student cls[3] = {
        {20, 9.5f},
        {21, 8.0f},
        {19, 7.5f}
    };

    int i = 0;
    while (i < 3) {
        printf("student %d: age=%d, score=%.1f\n",
               i, cls[i].age, cls[i].score);
        i = i + 1;
    }
    return 0;
}
