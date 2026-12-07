#include <stdio.h>

int main(void)
{
    int reg = 0;              /* 假设这是一个 8 位寄存器，初始全是 0 */

    reg = reg | (1 << 3);     /* 把第 3 位"置 1" */
    printf("set bit 3: %d\n", reg);   /* 8 */

    reg = reg & ~(1 << 3);    /* 把第 3 位"清 0" */
    printf("clear bit 3: %d\n", reg); /* 0 */

    return 0;
}
