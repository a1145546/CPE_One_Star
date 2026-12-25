#include <stdio.h>

int main() {
    long long s, d;
    while (scanf("%lld %lld", &s, &d) == 2) {
        long long total = 0;
        long long group_size = s;
        while (total < d) {
            total += group_size;
            if (total >= d) {
                break;
            }
            group_size++;
        }
        printf("%lld\n", group_size);
    }
}