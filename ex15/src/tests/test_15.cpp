/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_15.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 11:46:40 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"


void test_complex(void)
{
	Complex a(12.5f, -7.25f);
	std::cout << "a: " << a << std::endl;
	Complex b(-3.75f, 8.5f);
	std::cout << "b: " << b << std::endl;
	
	std::cout << "a + b: " << a + b << std::endl;
	std::cout << "a - b: " << a - b << std::endl;
	std::cout << "a * b: " << a * b << std::endl;
	std::cout << "a / b: " << a / b << std::endl;
}
