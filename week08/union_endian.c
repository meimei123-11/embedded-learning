#include <stdio.h>

union Endian {
    int  i;
    char c;
};

int main(void)
{
    union Endian u;
    u.i = 1;

    printf("第 0 个字节 = %d\n", (int)u.c);
    if (u.c == 1)
        printf("小端：低位字节放在低地址\n");
    else
        printf("大端：高位字节放在低地址\n");

    return 0;
}
