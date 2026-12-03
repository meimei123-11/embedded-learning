#include <stdio.h>

struct Student {
    int age;
    float score;
};

int main(void)
{
    struct Student s;
    s.age = 20;
    s.score = 9.5f;

    printf("age = %d\n", s.age);
    printf("score = %.1f\n", s.score);
    return 0;
}
