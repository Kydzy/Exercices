/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kydzy <kydzy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 17:07:03 by kydzy             #+#    #+#             */
/*   Updated: 2025/08/15 17:26:44 by kydzy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_all(char a, char b, char c, char d)
{
	write(1, &a, 1);
	write(1, &b, 1);
	write(1, " ", 1);
	write(1, &c, 1);
	write(1, &d, 1);
	if (a == '9' && b == '8')
		return ;
	write(1, ", ", 2);
}

void	ft_print_comb2(void)
{
	char	a1;
	char	b1;
	char	a2;
	char	b2;

	a1 = '0';
	while (a1 <= '9')
	{
		b1 = '0';
		while (b1 <= '9')
		{
			a2 = a1;
			b2 = b1 + 1;
			while (a2 <= '9')
			{
				while (b2 <= '9')
				{
					if (a1 == a2 && b1 == b2)
						b2++;
					else
					{
						ft_print_all(a1, b1, a2, b2);
						if (a1 == '9' && b1 == '8')
							return ;
						b2++;
					}
				}
				b2 = '0';
				a2++;
			}
			b1++;
		}
		a1++;
	}
}

// int	main(void)
// {
// 	ft_print_comb2();
// }
