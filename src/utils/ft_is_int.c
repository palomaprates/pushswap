#include "push_swap.h"

static bool	ft_is_zero(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] != '0')
			return (false);
		i++;
	}
	return (true);
}
bool	ft_is_int(char *s)
{
	int	result;

	result = ft_atoi(s);
	if (!result && !ft_is_zero(s))
		return (false);
	return (true);
}