#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N, i;
    int max, count = 0;
    int hari[1000];
    long long total = 0;
    int x[1000];

    scanf("%d", &N);

    for (i = 0; i < N; i++) {
        scanf("%d", &x[i]);
        total += x[i];
    }

    max = x[0];
    for (i = 1; i < N; i++) {
        if (x[i] > max) {
            max = x[i];
        }
    }

    for (i = 0; i < N; i++) {
        if (x[i] == max) {
            hari[count] = i + 1;
            count++;
        }
    }

    printf("Max : %d\n", max);
    printf("Count : %d\n", count);

    printf("days :");
    for (i = 0; i < count; i++) {
        printf(" %d", hari[i]);
    }
    printf("\n");

    double percentage = ((double)max * count / total) * 100;
    printf("Percentage : %.3f%%\n", percentage);

    return 0;
}