#include<stdio.h>

int main() {
	long long n, i, a, b;
	while (scanf_s("%lld %lld", &a, &b) == 2) {
		long long stard = a;
		long long end = b;
		if (stard > end) {
			long long temp = stard;
			stard = end;
			end = temp;
		}
		int max = 0;
		for (i = stard;i <= end;i++) {
			int count = 1;
			n = i;
			while (n != 1) {
				if (n % 2 == 1) {
					n = 3 * n + 1;
				}
				else if (n % 2 == 0) {
					n = n / 2;
				}
				count++;
			}
			if (count > max) {
				max = count;
			}
		}
		printf("%lld %lld %d\n", a, b, max);
	}
}