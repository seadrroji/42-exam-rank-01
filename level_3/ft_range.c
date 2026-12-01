#include <unistd.h>
#include <stdlib.h>

int *ft_range(int start,int end)
{
	int size = end - start;
	int order = 1;

	if(size<0)
	{
		order *= -1;
		size *= -1;
	}
	int i;
	int *woah;

	woah = malloc(sizeof(int)*(size+1));
	if(!woah)
	{
		return(NULL);
	}
	i = 0;
	while(i<=size)
	{
		woah[i]=start+i*order;
		i++;
	}
	return(woah);
}
