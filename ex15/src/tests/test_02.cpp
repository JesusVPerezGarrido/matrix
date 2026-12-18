/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_02.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 13:02:51 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_linear_interpolation(void)
{
	std::cout << "linear interpolation ((0 + 0i), (1 + 0i), 0): "
		<< linear_interpolation(Complex(0, 0), Complex(1, 0), 0.f) << std::endl;
	std::cout << "linear interpolation ((0 + 0i), (1 + 0i), 1): "
		<< linear_interpolation(Complex(0, 0), Complex(1, 0), 1.f) << std::endl;
	std::cout << "linear interpolation ((0 + 0i), (1 + 0i), 0.5): "
		<< linear_interpolation(Complex(0, 0), Complex(1, 0), 0.5f) << std::endl;
	std::cout << "linear interpolation ((21 + 0i), (42 + 0i), 0.3): "
		<< linear_interpolation(Complex(21, 0), Complex(42, 0), 0.3f) << std::endl;
	Vector<Complex> v1;
	v1.add(Complex(2, 1));
	v1.add(Complex(1, -2));
	Vector<Complex> v2;
	v2.add(Complex(4, 2));
	v2.add(Complex(2, -1));
	std::cout << "linear interpolation ("<<v1<<", "<<v2<<", 0.3): " << linear_interpolation(v1, v2, 0.3f) << std::endl;
	Matrix<Complex> m1(2, 2);
	m1.at(0, 0) = Complex(2, 1);
	m1.at(0, 1) = Complex(1, 0);
	m1.at(1, 0) = Complex(3, -1);
	m1.at(1, 1) = Complex(4, 2);
	Matrix<Complex> m2(2, 2);
	m2.at(0, 0) = Complex(20, 5);
	m2.at(0, 1) = Complex(10, 0);
	m2.at(1, 0) = Complex(30, -3);
	m2.at(1, 1) = Complex(40, 1);
	std::cout << "linear interpolation ("<<m1<<", "<<m2<<", 0.5): " << linear_interpolation(m1, m2, 0.5f) << std::endl;

	try
	{
		std::cout << "linear interpolation ("<<v1<<", "<<v2<<", 2.3): " << linear_interpolation(v1, v2, 2.3f) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}
