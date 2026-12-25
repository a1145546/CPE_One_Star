#include<stdio.h>
#include<math.h>

int main() {
	long long a, b;
	scanf_s("%lld %lld", &a, &b);
	printf("%llu\n",llabs(a - b));
}

