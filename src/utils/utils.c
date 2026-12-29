int	ft_strchr(char *str, char c)
{
	while (*str)
	{
		if (*str == c)
			return (1);
		str++;
	}
	return (0);
}

int	ft_strlen(char *str)
{
	int count;

	count = 0;
	while(str[count])
		count++;	
	return (count);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	int i = 0;
	while(s1[i] &&  s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}
