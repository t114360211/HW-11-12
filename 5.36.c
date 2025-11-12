#include <stdio.h>

void hanoi(int n, char a, char b, char m);

int main(void)
{
    int n;
    printf("請輸入圓盤數量：");
    scanf("%d", &n);

    printf("移動過程如下：\n");
    hanoi(n, 'A', 'C', 'B');
    return 0;
}

void hanoi(int n, char a, char b, char m)
{
    if (n == 1)
    {
        printf("將圓盤 1 從 %c 移到 %c\n", a, b);
        return;
    }

    hanoi(n - 1, a, m, b);

    printf("將圓盤 %d 從 %c 移到 %c\n", n, a, b);

    hanoi(n - 1, m, b, a);
}
