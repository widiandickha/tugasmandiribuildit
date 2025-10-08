#include <stdio.h>
#include <string.h>

int main() {
    char kalimat[1000];
    char kata[300][70];
    int n = 0, i, sama;

    fgets(kalimat, sizeof(kalimat), stdin);
    kalimat[strcspn(kalimat, "\n")] = 0; 

    char *token = strtok(kalimat, " ");
    while (token != NULL) {
        sama = 0;
        for (i = 0; i < n; i++) {
            if (strcmp(kata[i], token) == 0) {
                sama = 1;
                break;
            }
        }
        if (!sama) {
            strcpy(kata[n], token);
            n++;
        }
        token = strtok(NULL, " ");
    }

    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%s", kata[i]);
    }
    printf("\n");
    return 0;
}
