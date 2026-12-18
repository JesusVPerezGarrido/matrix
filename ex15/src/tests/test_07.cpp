/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_07.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 13:08:08 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_linear_map(void)
{
	Matrix<Complex> m1(2, 2);
	m1.at(0, 0) = Complex(1, 0);
	m1.at(0, 1) = Complex(0, 0);
	m1.at(1, 0) = Complex(0, 0);
	m1.at(1 ,1) = Complex(1, 0);
	Vector<Complex> v1;
	v1.add(Complex(4, 0));
	v1.add(Complex(2, 0));
	std::cout << "linear_map("<< m1 << ", " << v1 << "): " << m1 * v1 << std::endl;
	
	Matrix<Complex> m2(2, 2);
	m2.at(0, 0) = Complex(2, 0);
	m2.at(0, 1) = Complex(0, 0);
	m2.at(1, 0) = Complex(0, 0);
	m2.at(1 ,1) = Complex(2, 0);
	std::cout << "linear_map("<< m2 << ", " << v1 << "): " << m2 * v1 << std::endl;

	Matrix<Complex> m3(2, 2);
	m3.at(0, 0) = Complex(2, 0);
	m3.at(0, 1) = Complex(-2, 0);
	m3.at(1, 0) = Complex(-2, 0);
	m3.at(1 ,1) = Complex(2, 0);
	std::cout << "linear_map("<< m3 << ", " << v1 << "): " << m3 * v1 << std::endl;

	std::cout << "linear_map("<< m1 << ", " << m1 << "): " << m1 * m1 << std::endl;

	Matrix<Complex> m4(2, 2);
	m4.at(0, 0) = Complex(2, 0);
	m4.at(0, 1) = Complex(1, 0);
	m4.at(1, 0) = Complex(4, 0);
	m4.at(1 ,1) = Complex(2, 0);
	std::cout << "linear_map("<< m1 << ", " << m4 << "): " << m1 * m4 << std::endl;

	Matrix<Complex> m5(2, 2);
	m5.at(0, 0) = Complex(3, 0);
	m5.at(0, 1) = Complex(-5, 0);
	m5.at(1, 0) = Complex(6, 0);
	m5.at(1 ,1) = Complex(8, 0);
	std::cout << "linear_map("<< m5 << ", " << m4 << "): " << m5 * m4 << std::endl;

}
