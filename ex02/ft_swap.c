#include <stdio.h>
 void	ft_swap(int *a, int *b)
{
	int c;
	c = *a;
	*a = *b;
	*b = c;

}
int main()
{

	int a = 33;
	int b = 44; 
	ft_swap(&a, &b);
	printf("%d\n%d", a, b);
}

