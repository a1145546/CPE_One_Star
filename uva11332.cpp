#include<stdio.h>

int main() {
	int n;
	int sum ;
	while(1){
		scanf_s("%d", &n);
		if (n == 0) {
			break;
		}
		while (n >= 10) {
			sum = 0;
			while (n > 0) {         //當個位數除以10等於0時就要跳出迴圈
				sum += n % 10;
				n = n / 10;         //下一組除以10
			}
			n = sum;

		}
		printf("%d\n", n);
	}
	
}