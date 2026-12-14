#include <stdio.h>

int sum(int a, int b);
int sub(int a, int b);
int divide(int a, int b);
int multiply(int a, int b);

int main()
{
	int a = 20;
	int b = 10;

	int totalSum = sum(a, b);
	int totalSub = sub(a, b);
	int totalDivision = divide(a, b);
	int totalMulti = multiply(a, b);
	

	printf("sum is %d\n", totalSum);
	printf("sub is %d\n", totalSub);
	printf("division is %d\n", totalDivision);
	printf("multiplication is %d\n", totalMulti);
	return 0;
}
int sum(int a, int b)
{
	return a + b;
}

int sub(int a, int b)
{
	return a - b;
}

int divide(int a, int b)
{
	return a / b;
}

int multiply(int a, int b)
{
	return a * b;

}
