#include<stdio.h>
#include<stdlib.h>

int main() {
	int n;
	while (scanf_s("%d", &n) != EOF) {          //每組幾個
		int a[3000];                            //用來儲存各組每個數
		int used[3000] = { 0 };                 //用來儲存各個數的差值
		int jolly = 1;
		for (int i = 0;i < n;i++) {             //從[0]開始儲存
			scanf_s("%d", &a[i]);
		}
		for (int i = 1;i < n;i++) {             //計算格數差值
			int diff = abs(a[i] - a[i - 1]);
			if (diff >= 1 && diff < n) {        //如果差值在1到n-1的範圍內，把差值存進去used[]裡並標記為1
				used[diff] = 1;
			}
			else {
				jolly = 0;                      //只要有一個不是的話就標記jolly為0
			}
		}
		for(int i=1;i<n;i++){                   //檢查1到n-1內的差值是否都存在
			if (used[i] == 0) {                 //如果不存在就標記jolly為0
				jolly = 0;
			}
	}
		if (jolly == 1) {
			printf("Jolly\n");
		}
		else {
			printf("Not jolly\n");
		}
	}
	
	
}