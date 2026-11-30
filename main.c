#include <stdio.h>

int main(void)
{
    int n;
    long long total = 0;

    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    if (n < 0)
    {
        printf("NG");
        return 0;
    }

    // 2からnまでの偶数を合計する
    for (long long i = 2; i <= n; i += 2)
    {
        total += i;
    }

    printf("%lld", total);
    return 0;
}
