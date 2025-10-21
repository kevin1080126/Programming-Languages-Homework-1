#include <stdio.h>

int main() {
    int x,y;
    printf("輸入兩個整數: ");
    scanf_s("%d %d", &x, &y);

    if (x % y == 0)
        printf("%d 是 %d 的倍數\n", x, y);
    else
        printf("%d 不是 %d 倍數\n", x, y);

    return 0;
}
