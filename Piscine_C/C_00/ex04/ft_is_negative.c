#include <unistd.h>

void	ft_is_negative(int a)
{
	char	c;

	if(a < 0)
		c = 'N';
	else
		c = 'P';
	write(1, &c, 1);
}

int	main(void)
{
	ft_is_negative(489);
	ft_is_negative(-489);
	ft_is_negative(0);
}
