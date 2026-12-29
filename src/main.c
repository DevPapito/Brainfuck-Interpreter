#include "bf.h"

static void init_config(t_config *config)
{
	config->count_op = 0;
	config->count_bf = 0;
	config->count_flag = 0;
}

int main(int argc, char **argv)
{
	t_config	config;

	if (argc == 1)
	{
		printf("Use flag -help to view valid arguments!\n");
		return (1);
	}
	init_config(&config);
	parse(&config, argc, argv);
	// capturar texto de linguagem brainfuck
	// iniciar interpretador e executar codigo
	// realizar ifs que verificam config->flags e realizar suas 
	// respectivas execucoes
	return (0);
}
