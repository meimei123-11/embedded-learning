#include <stdio.h>

/* 给"置 1 / 清 0"起个名字，以后喊名字就行 */
#define SET_BIT(reg, n)   ((reg) |= (1 << (n)))
#define CLR_BIT(reg, n)   ((reg) &= ~(1 << (n)))

int main(void)
{
    int gpio = 0;              /* 假设是一个 8 位 GPIO 寄存器，初始全 0 */

    SET_BIT(gpio, 3);          /* 点亮第 3 位接的 LED */
    printf("LED on:  %d\n", gpio);    /* 8 */

    CLR_BIT(gpio, 3);          /* 熄灭它 */
    printf("LED off: %d\n", gpio);    /* 0 */

    return 0;
}
