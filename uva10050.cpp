#include <stdio.h>

int main(){
    int t, n, p,day, i;
    int h[100] = { 0 };
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &n);
        scanf("%d", &p);
        for (i = 0; i < p; i++)
        scanf("%d", &h[i]);
        int count = 0;
        for (day = 1; day <= n; day++){
            if (day % 7 == 6 || day % 7 == 0)
                continue;
            for (i = 0; i < p; i++){
                if (day % h[i] == 0)
                {
                    count++;
                    break;
                }
            }
        }
        printf("%d\n", count);
    }
}
