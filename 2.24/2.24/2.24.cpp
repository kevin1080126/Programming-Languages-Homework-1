#include <stdio.h>
#include <iostream>

int main()
{
    int a;
    printf("輸入一個整數: ");
    scanf_s("%d", &a);

    if (a% 2 == 0)
        printf("%d 是偶數.\n", a);
    else
        printf("%d 是奇數.\n", a);

    return 0;
}
