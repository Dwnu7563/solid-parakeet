#include <iostream>

int factorial(int n) {
	if (n <= 1) { return 1; }
	return n * factorial(n - 1);
}
int main() {
	int num = 4;
	for (int i = 0; i <= 100000; i++) { std::cout << i << "\n"; }
	std::cout << factorial(num);
}