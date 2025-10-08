#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;
    for (int i = 1; i <= N-1; i++) {
        for (int s = 0; s < N - 1 - i; s++) putchar(' ');
        for (int star = 0; star < 2 * i - 1; star++) putchar('*');
        putchar('\n');
    }
    for (int s = 0; s < N - 2; s++) putchar(' ');
    putchar('*');
    putchar('\n');
    return 0;
}
