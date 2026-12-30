#include "bf.h"

static void init_stack(unsigned char *stack)
{
	size_t	i = 0;
	while(i < MEMORY_SIZE)
	{
		stack[i] = 0;
		i++;
	}
}

static void ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

static int bracket_analizery(char *word)
{
	int balance;
	int i;

	balance = 0;
	i = 0;
	while (word[i])
	{
		if (word[i] == '[')
			balance++;
		else if (word[i] == ']')
			balance--;
		i++;
	}
	if (balance != 0)
		return (1);
	return (0);
}

void	interpretor(t_config *config, char *word)
{
	unsigned char stack[MEMORY_SIZE];
	int indices[MEMORY_SIZE]; // Adaptar para uso de alocacao dinamica low-level futuramente
	int	pointer;
	int	i;
	int balance;
	int save_index;

	init_stack(stack);
	if (bracket_analizery(word))
	{
		printf("Syntax error: Unclosed bracket\n");
		exit(1);
	}
	pointer = 0;
	i = 0;
	balance = 0;
	save_index = 0;
	while (word[i])
	{
		if (word[i] == '+')
		{
			config->count_op++;
			stack[pointer]++;
		}
		else if (word[i] == '-')
		{
			config->count_op++;
			stack[pointer]--;
		}
		else if (word[i] == '>')
		{
			config->count_op++;
			pointer++;
		}
		else if (word[i] == '<')
		{
			config->count_op++;
			pointer--;
		}
		else if (word[i] == '.')
		{
			config->count_op++;
			ft_putchar_fd(stack[pointer], STDOUT_FILENO);
		}
		if (word[i] == '[' && stack[pointer] > 0)
		{
			config->count_op++;
			save_index = i - 1;
			balance++;
			indices[balance - 1] = save_index;
        }
		else if (word[i] == '[')
		{
			config->count_op++;
			while (word[i] && word[i] != ']')
				i++;
		}
		if (word[i] == ']')
		{
			if (stack[pointer] != 0)
				i = indices[balance - 1];
			balance--;
        }
		i++;
	}
	config->count_op++;
	if (config->newline)
		printf("\n");
	if (config->countOps)
		printf("Finished %d instructions\n", config->count_op);
	if (config->debug)
		print_memory(stack, MEMORY_SIZE);
}
