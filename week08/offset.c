#include <stdio.h>
#include <stddef.h>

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
    printf("struct A: a@%zu  b@%zu  c@%zu  size=%zu\n",
           offsetof(struct A, a), offsetof(struct A, b),
           offsetof(struct A, c), sizeof(struct A));
    printf("struct B: b@%zu  a@%zu  c@%zu  size=%zu\n",
           offsetof(struct B, b), offsetof(struct B, a),
           offsetof(struct B, c), sizeof(struct B));
    return 0;
}
