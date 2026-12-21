/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 12:14:25 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"

void test_vector(void)
{
	Vector<float> v1;
	v1.add(1);
	v1.add(2);
	std::cout << "v1: " << v1 << std::endl;

	Vector<float> v2;
	v2.add(3);
	v2.add(4);
	std::cout << "v2: " << v2 << std::endl;

	Vector<float> v3;
	v3.add(-2);
	v3.add(8);
	v3.add(5);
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
	Matrix<float>	m1(2, 2);
	m1.at(0, 0) = 1;
	m1.at(0, 1) = 2;
	m1.at(1, 0) = 3;
	m1.at(1, 1) = 4;

	Matrix<float> m2(2, 2);
	m2.at(0, 0) = 8;
	m2.at(0, 1) = 7;
	m2.at(1, 0) = 6;
	m2.at(1, 1) = 5;

	Matrix<float> m3(3, 2);
	m3.at(0, 0) = -1;
	m3.at(0, 1) = 5;
	m3.at(1, 0) = 7;
	m3.at(1, 1) = -3;
	m3.at(2, 0) = 2;
	m3.at(2, 1) = -6;

	Matrix<float> m4(2, 3);
	m4.at(0, 0) = -1;
	m4.at(0, 1) = 2;
	m4.at(0, 2) = -1;
	m4.at(1, 0) = 3;
	m4.at(1, 1) = 1;
	m4.at(1, 2) = -6;
	
	std::cout << "m1: " << m1 << std::endl;
	std::cout << "m2: " << m2 << std::endl;
	std::cout << "m3: " << m3 << std::endl;
	std::cout << "m4: " << m4 << std::endl;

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
	
	std::cout << "m3 + m4: ";
	try
	{
		std::cout << m3 + m4 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	std::cout << "m2 * 2.5: " << m2 * 2.5f << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST VECTOR ]=" << std::endl;
	test_vector();
	std::cout << "=[ TEST MATRIX ]=" << std::endl;
	test_matrix();
	return (0);
}
