#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

void print_array(int *arr, int arr_l)
{
	int i = 0;

	printf("[ ");
	while (i < arr_l)
	{
		printf("%d ", arr[i]);
		i++;
	};
	printf("]\n");

	return;
};
void split_array(int *arr, int arr_l, int *arr_neg, int arr_neg_l, int *arr_pos) // Prend en argument le pointeur du tableau avec toute les valeurs, sa taille, le pointeur du tableau destiné aux nombres négatif, sa taille et le pointeur du tableau destiné aux nombres positifs
{
	assert(arr_l != 0);

	int i_pos = 0;
	int i_neg = 0;
	int i = 0;

	while (i < arr_l)
	{
		if (arr[i] >= 0)
		{
			arr_pos[i_pos] = arr[i];
			i_pos++;
		} else
		{
			arr_neg[i_neg] = arr[i];
			i_neg++;
		};
		i++;
	};

	return;
};
int add_neg(int *arr, int arr_l)
{
	int sum = 0;
	int i = 0;

	while (i < arr_l)
	{
		if (arr[i] < 0)
		{
			sum += arr[i];
		};
		i++;
	};

	return sum;
};
int main(int argc, char **argv)
{
	assert(argc > 1);

	// Alloue un tableau avec n element a 0
	int *arr = calloc((size_t)(argc - 1), sizeof(int));
	int i = 0;

	assert(arr != NULL);

	// Rempli le tableau avec les nombres choisi par l'utilisateur
	while (i < argc - 1)
	{
		arr[i] = atoi(argv[i + 1]);
		i++;
	};

	printf("Your array : ");
	print_array(arr, argc - 1); // Fait la somme des nombres négatifs
	printf("\nSum of negative number(s) : %d\n\n", add_neg(arr, argc - 1));

	int num_neg = 0;
	int j = 0;

	// Compte le nombre de nombres négatifs dans le tableau
	while (j < argc - 1)
	{
		if (arr[j] < 0)
		{
			num_neg++;
		};
		j++;
	};

	// Alloue un tableau pour stocker les nombres négatifs et un deuxieme pour les nombres positifs
	int *arr_neg = calloc((size_t)(num_neg), sizeof(int));
	int *arr_pos = calloc((size_t)(argc - num_neg - 1), sizeof(int));

	assert(arr_pos != NULL && arr_neg != NULL);

	// Sépare le tableau en 2 autres avec un uniquement composé de nombres négatifs (arr_neg) et un autre uniquement de nombres positifs (arr_pos)
	split_array(arr, argc - 1, arr_neg, num_neg, arr_pos);
	
	printf("Array with only positive numbers : ");
	print_array(arr_pos, argc - num_neg - 1);
	printf("\nArray with only negative numbers : ");
	print_array(arr_neg, num_neg);

	// Libère les 3 tableaux précédemment alloués
	free(arr_neg);
	free(arr_pos);
	free(arr);

	return 0;
};
