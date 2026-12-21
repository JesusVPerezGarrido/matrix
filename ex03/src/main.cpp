/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 12:47:21 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void test_dot_product(void)
{
	Vector<float> v1;
	v1.add(0);
	v1.add(0);
	Vector<float> v2;
	v2.add(1);
	v2.add(1);
	std::cout << "dot_product ("<<v1<<", "<<v2<<"): " << dot_product(v1, v2) << std::endl;
	
	Vector<float> v3;
	v3.add(1);
	v3.add(1);
	std::cout << "dot_product ("<<v3<<", "<<v3<<"): " << dot_product(v3, v3) << std::endl;
	
	Vector<float> v4;
	v4.add(-1);
	v4.add(6);
	Vector<float> v5;
	v5.add(3);
	v5.add(2);
	std::cout << "dot_product ("<<v4<<", "<<v5<<"): " << dot_product(v4, v5) << std::endl;
	
	Vector<float> v6;
	v6.add(3);
	v6.add(2);
	v6.add(1);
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
	std::cout << "=[ TEST DOT PRODUCT ]=" << std::endl;
	test_dot_product();
	return (0);
}
