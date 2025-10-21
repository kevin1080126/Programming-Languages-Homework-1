#include <stdio.h>
#include <stdlib.h>
#include <iostream>

int main() {
    int x, y, z, min, max;

    printf("輸入三個變數:");
    scanf_s("%d %d %d", &x, &y, &z);

    max = x;
    min = x;

    if (y > max) {
        max = y;
    }
    if (z > max) {
        max = z;
    }
    if (y < min) {
        min = y;
    }
    if (z < min) {
        min = z;
    }

    printf("最大: %d\n最小: %d\n", max, min);

    return 0;
}
