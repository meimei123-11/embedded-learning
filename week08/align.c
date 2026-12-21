#include <stdio.h>

struct A {
    char a;
    int  b;
    char c;
};

struct B {
    int  b;
    char a;
    char c;
};

int main(void)
{
    printf("struct A = %zu bytes\n", sizeof(struct A));
    printf("struct B = %zu bytes\n", sizeof(struct B));
    return 0;
}
