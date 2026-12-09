#include <unistd.h>
#include <stdlib.h>


int get_length(long n)
{
	int len;
	len = 0;

	if(n<=0)
	{
		len++;
	}
	while(n!=0)
	{
		n/=10;
		len++;
	}
	return len;
}

char *ft_itoa(int n)
{
	long num;
	int len;
	char *dest;
	
	num 
}
