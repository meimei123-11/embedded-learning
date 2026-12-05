#include <stdio.h>

typedef enum {
    GPIO_INPUT,
    GPIO_OUTPUT,
    GPIO_PWM
} GpioMode;

int main(void)
{
    GpioMode mode = GPIO_OUTPUT;

    printf("mode = %d\n", mode);
    return 0;
}
