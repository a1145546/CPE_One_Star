#include <stdio.h>

typedef struct {
    int ascii;
    int count;
} Charfreq;

int main() {
    char line[2000];
    int first_case = 1;

    while (fgets(line, sizeof(line), stdin) != NULL) {
        int freq[128] = { 0 };

        for (int i = 0; line[i] != '\0'; i++) {
            unsigned char ch = (unsigned char)line[i];
            if (ch == '\n' || ch == '\r') {
                continue;
            }
            if (ch < 128) {
                freq[ch]++;
            }
        }

        Charfreq list[128];
        int n = 0;
        for (int ch = 0; ch < 128; ch++) {
            if (freq[ch] > 0) {
                list[n].ascii = ch;
                list[n].count = freq[ch];
                n++;
            }
        }

        // 次數由小到大；次數相同時，ASCII 由大到小
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                int swap_needed = 0;
                if (list[j].count < list[i].count) {
                    swap_needed = 1;
                }
                else if (list[j].count == list[i].count &&
                    list[j].ascii > list[i].ascii) {
                    swap_needed = 1;
                }

                if (swap_needed) {
                    Charfreq tmp = list[i];
                    list[i] = list[j];
                    list[j] = tmp;
                }
            }
        }

        if (!first_case) {
            printf("\n");
        }
        first_case = 0;

        for (int i = 0; i < n; i++) {
            printf("%d %d\n", list[i].ascii, list[i].count);
        }
    }
}