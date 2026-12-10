#include <unistd.h>
#include <stdlib.h>


int get_length(long n)
{
	int len;
	len = 0;

	if(n<=0)
		len++;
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

	num = n;

	len = get_length(num);
	dest=(char*)malloc(sizeof(char)*len+1);
	if(!dest)
		return(NULL);

	dest[len] = '\0';

	if(num < 0)
	{
		dest[0] = '-';
		num = -num;
	}
	if(num == 0)
	{
		dest[0] = '0';
	}
	while(num>0)
	{
		len--;
		dest[len] = (num%10)+'0';
		num /= 10;
	}
	return (dest);
}
