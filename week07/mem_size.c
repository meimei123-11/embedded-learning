#include <stdio.h>

struct Student {
    int age;
    char grade;
};

int main(void)
{
    int arr[5];
    struct Student s;

    printf("int arr[5]     = %zu bytes\n", sizeof(arr));
    printf("one int        = %zu byte\n",  sizeof(arr[0]));
    printf("struct Student = %zu bytes\n", sizeof(s));
    printf("age + grade    = %zu + %zu\n",   sizeof(s.age), sizeof(s.grade));
    return 0;
}
