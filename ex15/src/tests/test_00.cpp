/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_00.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 13:10:14 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_vector(void)
{
	Vector<Complex> v1;
	v1.add(Complex(1, 2));
	v1.add(Complex(3, 4));
	std::cout << "v1: " << v1 << std::endl;

	Vector<Complex> v2;
	v2.add(Complex(5, 6));
	v2.add(Complex(7, -1));
	std::cout << "v2: " << v2 << std::endl;

	Vector<Complex> v3;
	v3.add(Complex(-2, -3));
	v3.add(Complex(8, -4));
	v3.add(Complex(-5, 9));
	std::cout << "v3: " << v3 << std::endl;

	std::cout << "v1 + v2: " << v1 + v2 << std::endl;
	
	std::cout << "v1 - v2: " << v1 - v2 << std::endl;

	try
	{
		std::cout << "v1 + v3: " <<  v1 + v3 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	std::cout << "v2 * 2.5: " << v2 * 2.5f << std::endl;
}

void test_matrix(void)
{
	Matrix<Complex>	m1(2, 2);
	m1.at(0, 0) = Complex(1, 0);
	m1.at(0, 1) = Complex(2, 0);
	m1.at(1, 0) = Complex(3, 0);
	m1.at(1, 1) = Complex(4, 0);

	Matrix<Complex> m2(2, 2);
	m2.at(0, 0) = Complex(8, 0);
	m2.at(0, 1) = Complex(7, 0);
	m2.at(1, 0) = Complex(6, 0);
	m2.at(1, 1) = Complex(5, 0);

	Matrix<Complex> m3(3, 2);
	m3.at(0, 0) = Complex(-1, 0);
	m3.at(0, 1) = Complex(5, 0);
	m3.at(1, 0) = Complex(7, 0);
	m3.at(1, 1) = Complex(-3, 0);
	m3.at(2, 0) = Complex(2, 0);
	m3.at(2, 1) = Complex(-6, 0);
	
	std::cout << "m1: " << m1 << std::endl;
	std::cout << "m2: " << m2 << std::endl;
	std::cout << "m3: " << m3 << std::endl;

	std::cout << "m1 + m2: " << m1 + m2 << std::endl;
	
	std::cout << "m1 - m2: " << m1 - m2 << std::endl;

	std::cout << "m1 + m3: ";
	try
	{
		std::cout << m1 + m3 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	std::cout << "m2 * 2.5: " << m2 * 2.5f << std::endl;
}
