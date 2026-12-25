#include <stdio.h>

int main() {
    int T, n;
    int t = 1;
    long long a[100][100];

    scanf("%d", &T);

    while (T--) {
        char c;
        scanf(" %c %c %d", &c, &c, &n);
        int flag = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                scanf("%lld", &a[i][j]);

                if (a[i][j] < 0) {
                    flag = 0;
                }
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (a[i][j] != a[n - 1 - i][n - 1 - j]) {
                    flag = 0;
                }
            }
        }
        if (flag)
            printf("Test #%d: Symmetric.\n", t);
        else
            printf("Test #%d: Non-symmetric.\n", t);
        t++;
    }
}