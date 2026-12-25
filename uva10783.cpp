#include<stdio.h>

int main() {
	int a, b, T, i, j;
	scanf_s("%d", &T);
	for (j = 1;j <= T;j++) {
		scanf_s("%d %d", &a, &b);          //方案內讀取頭尾
		int sum = 0;
		for (i = a;i <= b;i++) {
			if (i % 2 == 1) {
				sum += i;
			}
		}
		printf("Case %d: %d\n", j, sum);
	}
}