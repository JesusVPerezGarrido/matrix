/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_03.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/13 12:06:49 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_dot_product(void)
{
	Vector<Complex> v1;
	v1.add(Complex(0, 0));
	v1.add(Complex(0, 0));
	Vector<Complex> v2;
	v2.add(Complex(1, 0));
	v2.add(Complex(1, 0));
	std::cout << "dot_product ("<<v1<<", "<<v2<<"): " << dot_product(v1, v2) << std::endl;
	
	Vector<Complex> v3;
	v3.add(Complex(1, 2));
	v3.add(Complex(1, -1));
	std::cout << "dot_product ("<<v3<<", "<<v3<<"): " << dot_product(v3, v3) << std::endl;
	
	Vector<Complex> v4;
	v4.add(Complex(-1, 2));
	v4.add(Complex(6, -3));
	Vector<Complex> v5;
	v5.add(Complex(3, 1));
	v5.add(Complex(2, -2));
	std::cout << "dot_product ("<<v4<<", "<<v5<<"): " << dot_product(v4, v5) << std::endl;
	
	Vector<Complex> v6;
	v6.add(Complex(3, 1));
	v6.add(Complex(2, 0));
	v6.add(Complex(1, -2));
	try
	{
		std::cout << "dot_product ("<<v5<<", "<<v6<<"): " << dot_product(v5, v6) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}
