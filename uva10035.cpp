#include<stdio.h>

int main() {
	int a, b,count;
	while (scanf_s("%d %d", &a, &b)==2) {
		if (a == 0 && b == 0) {
			break;
		}
		int count = 0;
		int carry = 0;
		while (a > 0 && b > 0) {
			int sum = (a % 10) + (b % 10) + carry;
			if (sum >= 10) {
				count++;                          //幾個進位
				carry = 1;                        //用來加個數
			}
			else {
				carry = 0;
			}
			a = a / 10;
			b = b / 10;
		}
		if(count==0){
			printf("No carry operation.");
		}
		else if(count==1){printf("1 carry operation.");
	}
		else {
			printf("%d carry operations.", count);
		}
	}
}
