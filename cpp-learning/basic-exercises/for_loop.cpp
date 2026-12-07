#include<iostearm>
int main() {
	int sum1 = 0;

	for(int i = 1;i < 20;i += 2) {
		cout << i << endl;
	}

	for(int a = 1;a <= 100;a++) {
		sum1 += a;
		
	}
	cout << sum1 << endl;

	int sum2 = 0;
	for (int b = 1;b < 20;b += 2) {
		sum2 += b;
	}
	cout << sum2 << endl;
	return 0;
}
