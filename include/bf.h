#ifndef BF_H
# define BF_H

# define MEMORY_SIZE 4096

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>

typedef struct s_config
{
	int count_op;
	int	count_bf;
	int count_flag;

	// temp
	int debug;
	int	newline;
	int countOps;
}	t_config;

int	ft_strchr(char *str, char c);
int	ft_strlen(char *str);
int	ft_strcmp(char *s1, char *s2);
char	*parse(t_config *config, int argc, char **argv);


#endif
