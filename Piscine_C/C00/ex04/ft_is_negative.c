/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kydzy <kydzy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 17:06:52 by kydzy             #+#    #+#             */
/*   Updated: 2025/08/15 17:14:29 by kydzy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int a)
{
	char	c;

	if (a < 0)
		c = 'N';
	else
		c = 'P';
	write(1, &c, 1);
}

// int	main(void)
// {
// 	ft_is_negative(489);
// 	ft_is_negative(-489);
// 	ft_is_negative(0);
// }
