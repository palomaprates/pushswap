#include "push_swap.h"

static void	free_split(char **arr)
{
	int i;

	i = 0;
	if (!arr)
		return ;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static bool	validate_numbers(char **arr, t_stack *a)
{
	int	i;
	int	err;

	i = 0;
	while (arr[i])
	{
		if (!ft_is_int(arr[i]))
			return (false);
		err = stack_add_back(a, ft_atoi(arr[i]));
		if (err != 0)
			return (false);
		i++;
	}
	return (true);
}

bool	parse_args(int argc, char **argv, t_stack *a)
{
	int	 i;
	char	**arr;
	bool	valid;

	i = 1;
	while (i < argc)
	{
		arr = ft_split(argv[i], ' ');
		if (!arr || !arr[0])
		{
			free_split(arr);
			return (false);
		}
		valid = validate_numbers(arr, a);
		free_split(arr);
		if (!valid)
			return (false);
		i++;
	}
	return (true);
}