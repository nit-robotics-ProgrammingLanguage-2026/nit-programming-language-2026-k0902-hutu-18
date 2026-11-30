#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    double sum = 0;
    double ave;

    for (i = 0; i < NUM; i++) {
        scanf("%d", &data[i]);
        if (i < NUM - 1) {
            scanf(",");
        }
    }

    for (i = 0; i < NUM; i++) {
        sum += data[i];
    }

    ave = sum / NUM;

    printf("%.2f\n", ave);

    return 0;
}