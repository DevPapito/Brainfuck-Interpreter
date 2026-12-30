#include "bf.h"

static void init_config(t_config *config)
{
	config->count_op = 0;
	config->count_bf = 0;
	config->count_flag = 0;
	config->debug = 0;
	config->newline = 0;
	config->countOps = 0;
}

int main(int argc, char **argv)
{
	t_config	config;
	char 	*bf_text;

	if (argc == 1)
	{
		printf("Use flag -help to view valid arguments!\n");
		return (1);
	}
	init_config(&config);
	bf_text = parse(&config, argc, argv);
	interpretor(&config, bf_text);	
	if (config.newline)
		printf("\n");
	if (config.countOps)
		printf("Finished %d instructions\n", config.count_op);
	if (config.debug)
		printf("Print memory her\n");
	return (0);
}
