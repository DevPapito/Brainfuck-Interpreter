#include <fcntl.h>
#include "bf.h"

static int open_file_bf(char *name)
{	
	int fd;

	fd = open(name, O_RDWR);
	if (fd == FAIL)
		return (0);
	return (fd);
}

static int is_flag(char *str, char **flags)
{
	if (*str != '-')
		return (0);	
	str++;
	int i = 0;
	while (flags[i])
	{
		if (!ft_strcmp(str, flags[i]))
			return (1);				
		i++;
	}
	return (0);	
}

static int is_bf_file(char *str)
{
	int length = ft_strlen(str) - 1;
	char *ps = &str[length - 2];
	return (!ft_strcmp(ps, ".bf"));
}

static int find_flag_help(char **argv)
{
	int i = 1;
	while (argv[i])
	{
		if (!ft_strcmp(argv[i], "-help"))
			return (1);
		i++;
	}
	return (0);
}

char*	parse(t_config *config, int argc, char **argv)
{
	char *flags[] = {"debug", "newline", "countOps"};
	static char buffer[BUFFER_SIZE];
	char	*name_file;
	int i;
	int fd;

	i = 1;
	if (find_flag_help(argv))
	{
		printf("...x argument bla bla\n");
		exit(1);
	}
	while (i < argc)
	{
		if (is_bf_file(argv[i]))
		{
			name_file = argv[i];
			config->count_bf++;
		}
		// necessita de refa para add options tecnica
		else if (is_flag(argv[i], flags))
		{
			config->count_flag++;
			if (!ft_strcmp(argv[i], "-debug"))
				config->debug = 1;
			else if (!ft_strcmp(argv[i], "-newline"))
				config->newline = 1;
			else if (!ft_strcmp(argv[i], "-countOps"))
				config->countOps = 1;
		}
		else
		{
			printf("Error: argument ");
			printf(argv[i]);
			printf(" not valid!\n");
			printf("Use flag -help to view valid arguments!\n");
			exit(1);
		}
		i++;
	}
	if (config->count_bf > 1)
	{
		printf("Error: is no possible execute multiples .bf files\n");
		exit(1);
	}

	fd = open_file_bf(name_file);
	if (!fd)
	{
		printf("Error: file ");	
		printf(name_file);	
		printf(" no permitted rules or no exist!\n");	
		exit(1);
	}
	read(fd, buffer, BUFFER_SIZE);
	return (buffer);
}
