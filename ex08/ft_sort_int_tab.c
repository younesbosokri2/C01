#include <stdio.h>
void	ft_sort_int_tab(int *tab, int size)
{
	int i = 0;
	int j;
	int temp;
	while(i <= size - 1)
	{
		j = 0;
		while (j <= size - i - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				temp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = temp;
			}
			j++;

		}
		i++;
	}

}
int main ()
{
	int tab[] = {9,4,1,7,0};
	int size = 5;
	ft_sort_int_tab(tab, size);
	int j = 0;
	while(j <= size - 1)
	{
		printf("%d ", tab[j]);
		j++;
	}

}
