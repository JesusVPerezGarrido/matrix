/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/07 10:38:00 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

void test_dot_product(void)
{
	Vector<float> v1;
	v1.add(0.f);
	v1.add(0.f);
	Vector<float> v2;
	v2.add(1.f);
	v2.add(1.f);
	std::cout << "dot_product ("<<v1<<", "<<v2<<"): " << dot_product(v1, v2) << std::endl;
	
	Vector<float> v3;
	v3.add(1.f);
	v3.add(1.f);
	std::cout << "dot_product ("<<v3<<", "<<v3<<"): " << dot_product(v3, v3) << std::endl;
	
	Vector<float> v4;
	v4.add(-1.f);
	v4.add(6.f);
	Vector<float> v5;
	v5.add(3.f);
	v5.add(2.f);
	std::cout << "dot_product ("<<v4<<", "<<v5<<"): " << dot_product(v4, v5) << std::endl;
	
	Vector<float> v6;
	v6.add(3.f);
	v6.add(2.f);
	v6.add(1.f);
	try
	{
		std::cout << "dot_product ("<<v5<<", "<<v6<<"): " << dot_product(v5, v6) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

int main(void)
{
	test_dot_product();
	return (0);
}
