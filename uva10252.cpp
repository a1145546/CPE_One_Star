#include <stdio.h>

int main() {
    char a[1005], b[1005];
    while (scanf("%s %s", a, b) == 2) {
        int countA[26] = { 0 };
        int countB[26] = { 0 };

       for (int i = 0; a[i] != '\0'; i++) {   //算 a 有幾個字母
            countA[a[i] - 'a']++;
        }
        for (int i = 0; b[i] != '\0'; i++) {  // 算 b 有幾個字母
            countB[b[i] - 'a']++;
        }
        for (int i = 0; i < 26; i++) {
            int min = (countA[i] < countB[i]) ? countA[i] : countB[i];
            for (int k = 0; k < min; k++) {
                putchar('a' + i);
            }
        }
        putchar('\n');
    }
}