#include <unistd.h>

int ft_swap(char *a, char *b)

{
	int temp;
	temp = *a;
	*a = *b;
	*b = *temp;
}
