#include <stdio.h>
void	ft_rev_int_tab(int *tab, int size)
{
	int start = 0;
	int end = size - 1;
	int sum;
	while (start < end )
	{
		sum = tab[start]; 
		tab[start] = tab[end];
		tab[end] = sum; 
		start++;
		end--;
	}
	

}
int main ()
{
	int tab[] = {1,2,3,4,5,6,7,8,9};
	int size = 9;
	ft_rev_int_tab(tab, size);
	int i = 0;
	while (i < size)
	{
		printf("%d", tab[i]);
		i++;
	}
}
