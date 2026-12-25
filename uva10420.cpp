#include <stdio.h>

int main() {
    int n, i, j, k, count;
    char a[2000][80];
    scanf("%d", &n);
    for (i = 0; i < n; i++){
        scanf("%s", a[i]);
        getchar();
    }
    for (i = 0; i < n; i++){
        count = 0;
        for (j = 0; j < n; j++) {
            k = 0;
            while (a[i][k] == a[j][k] && a[i][k] != '\0')
                k++;
            if (a[i][k] == a[j][k])
                count++;
        }
        if (count > 0) {
            printf("%s %d\n", a[i], count);
            for (j = i + 1; j < n; j++) {
                k = 0;
                while (a[i][k] == a[j][k] && a[i][k] != '\0')
                    k++;
                if (a[i][k] == a[j][k])
                    a[j][0] = '\0';
            }
        }
    }
}