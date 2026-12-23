#include <stdio.h>
#include <stddef.h>

struct C {
    char x;
    char y;
    int  z;
};

int main(void)
{
    printf("struct C: x@%zu  y@%zu  z@%zu  size=%zu\n",
           offsetof(struct C, x), offsetof(struct C, y),
           offsetof(struct C, z), sizeof(struct C));
    return 0;
}
