/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   include.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keyeh <keyeh@learner.42.tech>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 19:36:01 by keyeh             #+#    #+#             */
/*   Updated: 2026/08/26 19:43:23 by keyeh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
    
    int tab[256] = {0};
    int i = 0;
    int j = 0;
    if (argc == 3)
    {
       while (argv[1][i] != '\0')
           {
               while (argv[2][j] != '\0')
                {
                   if ((argv[1][i] == argv[2][j] ) && (tab[(unsigned char) argv[2][j]] == 0))
                   {
                       write (1, &argv[2][j], 1);
                       tab[(unsigned char) argv[2][j]] = 1;
                   }
                   j++;
                }
            j = 0;
            i++;
           }
    }
    write (1, "\n", 1);
	return (0);
}
