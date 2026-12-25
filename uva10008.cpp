#include <stdio.h>

int main(){
    int n, i, j;
    int a[26] = { 0 };
    char s[10000];
    scanf("%d", &n);
    getchar();
    for (i = 0; i < n; i++){
        fgets(s, 10000, stdin);
        for (j = 0; s[j] != '\0'; j++){
            if (s[j] >= 'a' && s[j] <= 'z')
                a[s[j] - 'a']++;
            if (s[j] >= 'A' && s[j] <= 'Z')
                a[s[j] - 'A']++;
        }
    }
    for (i = 100000; i >= 1; i--){
        for (j = 0; j < 26; j++){
            if (a[j] == i)
                printf("%c %d\n", j + 'A', i);
        }
    }
}