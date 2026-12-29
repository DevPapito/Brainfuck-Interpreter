#include "bf.h"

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
	char	*name_file;
	int i;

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

	// sintatica e semantica	
	// interpretador brainfuck
	// realizar abertura do arquivo .bf apontado
	// realizar leitura em base do buffer_memory
	// verificar se a mais de um .bf passado, se sim retornar erro
	// carregar toda a leitura dentro do buffer salvo
	// iniciar o interpretador brainfuck extersno
	(void)name_file;
	return (NULL);
}
