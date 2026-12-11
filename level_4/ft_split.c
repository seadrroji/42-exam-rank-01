// Assignment name  : ft_split
// Expected files   : ft_split.c
// Allowed functions: malloc
// --------------------------------------------------------------------------------

// Write a function that takes a string, splits it into words,
// and returns them as
// a NULL-terminated array of strings.

// A "word" is defined as a part of a string delimited either by spaces/tabs/new
// lines, or by the start/end of the string.

// Your function must be declared as follows: char	**ft_split(char *s)

// #include <stdlib.h>

// int separator(char c)
// {
// 	return (c == ' ' || c == '\t' || c == '\n');
// }
// int count_words(char *str)
// {
// 	int i;
// 	int count;

// 	i = 0;
// 	count = 0;

// 	while(str[i])
// 	{
// 		while(str[i] && separator(str[i]))
// 			i++;
// 		if(str[i])
// 			count++;
// 		while(str[i] && !separator(str[i]))
// 			i++;
// 	}
// 	return (count);
// }

// char *copy_word(char *str, int start, int end)
// {
// 	char *word;
// 	int i;

// 	word = malloc(end - start + 1);
// 	if(!word)
// 		return NULL;
// 	i = 0;
// 	while (start < end)
// 		word[i++] = str[start++];
// 	word[i] = '\0';
// 	return (word);
// }

// char    **ft_split(char *str)
// {
// 	int i = 0;
// 	int j = 0;
// 	int start;
// 	int words;
// 	char **res;

// 	if(!str)
// 		return NULL;

// 	words = count_words(str);
// 	res = malloc(sizeof(char *) * (words + 1));
// 	if(!res)
// 		return NULL;
// 	while(str[i])
// 	{
// 		while(str[i] && separator(str[i]))
// 			i++;
// 		start = i;
// 		while(str[i] && !separator(str[i]))
// 			i++;
// 		if(i>start)
// 			res[j++] = copy_word(str, start, i);
// 	}
// 	res[j] = NULL;
// 	return (res);
// }


#include <stdlib.h>

int sep(char c) 
{
	return (c == ' ' || c=='\t' || c =='\n');
}

int count_word(char *str)
{
	int count = 0;

	while (*str)
	{
		while(*str && sep(*str))
			str++;
		if(*str)
			count++;
		while (*str && !sep(*str))
			str++;
	}
	return (count);
}
char *word(char *str, int start, int end)
{
	char *dup;
	int i = 0;

	dup = malloc(end - start + 1);
	if(!dup)
		return NULL;
	while (start < end)
	{
		dup[i++] = str[start++];
	}
	dup[i] = '\0';
	return (dup);
}

char    **ft_split(char *str)
{
	int words = count_word(str);
	char **res;
	int start;
	int i=0;
	int j = 0;

	if(!str)
		return NULL;

	res = malloc(sizeof(char *) * (words + 1));
	if(!res)
		return NULL;
	while(str[i])
	{
		while(str[i] && sep(str[i]))
			i++;
		start = i;
		while (str[i] && !sep(str[i]))
			i++;
		if (i > start)
			res[j++] = word(str, start, i);  
	}
	res[j] = NULL;
	return (res);
}