#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;
    unsigned char is_composite[MAX_N + 1] = {0};

    if (n > MAX_N) {
        n = MAX_N;
    }

    for (int i = 2; i * i <= n; i++) {
        if (!is_composite[i]) {
            for (int j = i * i; j <= n; j += i) {
                is_composite[j] = 1;
            }
        }
    }

    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (!is_composite[i]) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
    /* TODO: 配列を用いてエラトステネスのふるいを実装し、2以上n以下の素数の個数を出力 */
    
}
