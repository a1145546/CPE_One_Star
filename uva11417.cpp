#include<stdio.h>

int gcd(int a, int b) {
	while (b != 0) {
		int temp = b;
		b = a % b;
		a = temp;
	}
	return a;
}
int main() {
	int N;
	while (scanf_s("%d", &N) == 1 && N != 0) {
		long long G = 0;
		for (int i = 1;i < N;i++) {
			for (int j = i + 1;j <= N;j++) {
				G += gcd(i, j);
			}
		}
		printf("%lld\n", G);
	}

}


