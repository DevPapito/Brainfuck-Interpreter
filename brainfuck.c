#include <unistd.h>
#include <stdio.h>

#define MEMORY_SIZE 4096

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

int main(int argc, char **argv)
{
	unsigned char stack[MEMORY_SIZE];
	int indices[MEMORY_SIZE]; // Adaptar para uso de alocacao dinamica low-level futuramente
	int	pointer;
	int	i;
	char *word;
	int balance;
	int save_index;

	init_stack(stack);
	word = argv[1];
	if (argc != 2)
	{
		printf("Argument error: Just valid one argument\n");
		return (1);
	}
	if (bracket_analizery(word))
	{
		printf("Syntax error: Unclosed bracket\n");
		return (1);
	}
	pointer = 0;
	i = 0;
	balance = 0;
	save_index = 0;
	while (word[i])
	{
		if (word[i] == '+')
			stack[pointer]++;
		else if (word[i] == '-')
			stack[pointer]--;
		else if (word[i] == '>')
			pointer++;
		else if (word[i] == '<')
			pointer--;
		else if (word[i] == '.')
			ft_putchar_fd(stack[pointer], STDOUT_FILENO);
		if (word[i] == '[' && stack[pointer] > 0)
		{
			save_index = i - 1;
			balance++;
			indices[balance - 1] = save_index;
        }
		else if (word[i] == '[')
		{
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
	return (0);
}
