#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <lb_lib.h>

void astro_chinoise(char *year, char *animal, char *element_p)
{
	char animals[12][8] = {"Rat", "Boeuf", "Tigre", "Lapin", "Dragon", "Serpent", "Cheval", "Chevre", "Singe", "Coq", "Chien", "Cochon"};
	char elements[10][6] = {"metal", "metal", "eau", "eau", "bois", "bois", "feu", "feu", "terre", "terre"};
	int i = 0;

	while(year[i] != '\0')
	{
		i++;
	};
	char last_num[2] = {year[i - 1], '\0'};
	
	lb_strcpy(animal, animals[((atoi(year) - 4) % 12 + 12) % 12]);
	lb_strcpy(element_p, elements[atoi(last_num)]);
	
	return;
};
int main(int argc, char **argv)
{
	assert(argc > 1);
	
	char animal[8];
	char element[6];
	
	astro_chinoise(argv[1], animal, element);

	printf("%s : %s de %s\n", argv[1], animal, element);

	return 0;
};
