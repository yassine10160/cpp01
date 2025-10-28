/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yafahfou <yafahfou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:40:21 by yafahfou          #+#    #+#             */
/*   Updated: 2025/10/28 19:46:47 by yafahfou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    Zombie  *zombies;
    
    zombies = zombieHorde(5, "milo");
    for (int i = 0; i < 5; i++)
        zombies[i].announce();
    delete[] zombies;
    return 0;
}