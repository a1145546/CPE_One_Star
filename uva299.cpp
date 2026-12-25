#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int L, a[50];
        scanf("%d", &L);
        for (int i = 0; i < L; i++) {
            scanf("%d", &a[i]);
        }
        int swaps = 0;
        for (int i = 0; i < L - 1; i++) {
            for (int j = 0; j < L - 1 - i; j++) {
                if (a[j] > a[j + 1]) {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                    swaps++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n", swaps);
    }
    return 0;
}