#include <stdio.h>
void swap(int *x, int *y)
{
	int ch;
	ch = *x;
	*x = *y;
	*y = ch;
	
}
int main()
{
int a = 13; 
int b = 23;
printf("%d and %d\n", a , b);
swap(&a, &b);
printf("%d and %d\n", a , b);
	return 0;
}
