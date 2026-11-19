#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int count_ea(char *string, int *n_a_p)
{
	int n_e = 0;
	int n_a = 0;
	int i = 0;

	while (string[i] != '\0')
	{
		if (string[i] == 'a')
		{
			n_a++;
		} else if (string[i] == 'e')
		{
			n_e++;
		};
		i++;
	};
	*n_a_p = n_a;

	return n_e;
};
double swap(double a, double *b)
{
	double temp = *b;
	*b = a;

	return temp;
};
int div_euclide(int a, int b, int *q)
{
	*q = (int)(a / b);

	return a % b;
};
int main()
{
	// TEST : div_euclide, renvoie 5 / 2 donne 2 avec un reste de 1
	
	/*int a = 5;
	int b = 2;
	int q = 0;
	int *qp = &q;
	int r = div_euclide(a, b, qp);

	printf("%d / %d donne %d avec un reste de %d.\n", a, b, q, r);*/
	
	
	// TEST : swap, renvoie a=3.14 et b=2.5
	
	/*double a = 2.5;
	double b = 3.14;
	double *bp = &b;

	a = swap(a, bp);

	printf("a=%f b=%f\n", a, b);*/


	// TEST : count_ea, renvoie n_a=3 et n_e=6
	
	/*char str[44] = "Bonjour tout le monde, amanda est heureuse.\0";
	int n_a = 0;
	int *n_a_p = &n_a;
	int n_e = count_ea(str, n_a_p);

	printf("n_a=%d, n_e=%d\n", n_a, n_e);*/

	return 0;
};
