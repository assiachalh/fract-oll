#include "fractol.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while ((s1[i] == s2[i]) && s1[i] && s2[i])
		i++;
	return (s1[i] - s2[i]);
}

double	update_atoi(char *str)
{
	int i = 0;
	int sign = 1;
	double res = 0.0;
	double decimal = 0.1;

	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
		res = res * 10 + (str[i++] - '0');
	if (str[i] == '.')
	{
		i++;
		while (str[i] >= '0' && str[i] <= '9')
		{
			res += (str[i++] - '0') * decimal;
			decimal *= 0.1;
		}
	}
	return (res * sign);
}
