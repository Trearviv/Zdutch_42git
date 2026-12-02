char	*ft_strcpy(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (0);
}
#include <stdio.h>

int main()
{
	char s1[] = "Poppa";
	char s2[] = "Hirako Shinji";
	printf("%s\n", s1);
	ft_strcpy(s1, s2);
	printf("%s\n", s1);
}