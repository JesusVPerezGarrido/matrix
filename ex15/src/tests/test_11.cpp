/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_11.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/15 10:50:01 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_determinant(void)
{
	Matrix<Complex> m1(1, 1);
	m1.at(0,0) = Complex(6, 0);
	std::cout << "determinant(" << m1 << "): " << m1.determinant() << std::endl;

	Matrix<Complex> m2(2, 2);
	m2.at(0, 0) = Complex(1, 0);
	m2.at(0, 1) = Complex(-1, 0);
	m2.at(1, 0) = Complex(-1, 0);
	m2.at(1, 1) = Complex(1, 0);
	std::cout << "determinant(" << m2 << "): " << m2.determinant() << std::endl;

	Matrix<Complex> m3(3, 3);
	m3.at(0, 0) = Complex(2, 0);
	m3.at(0, 1) = Complex(0, 0);
	m3.at(0, 2) = Complex(0, 0);
	m3.at(1, 0) = Complex(0, 0);
	m3.at(1, 1) = Complex(2, 0);
	m3.at(1, 2) = Complex(0, 0);
	m3.at(2, 0) = Complex(0, 0);
	m3.at(2, 1) = Complex(0, 0);
	m3.at(2, 2) = Complex(2, 0);
	std::cout << "determinant(" << m3 << "): " << m3.determinant() << std::endl;

	Matrix<Complex> m4(3, 3);
	m4.at(0, 0) = Complex(8, 0);
	m4.at(0, 1) = Complex(5, 0);
	m4.at(0, 2) = Complex(-2, 0);
	m4.at(1, 0) = Complex(4, 0);
	m4.at(1, 1) = Complex(7, 0);
	m4.at(1, 2) = Complex(20, 0);
	m4.at(2, 0) = Complex(7, 0);
	m4.at(2, 1) = Complex(6, 0);
	m4.at(2, 2) = Complex(1, 0);
	std::cout << "determinant(" << m4 << "): " << m4.determinant() << std::endl;

	Matrix<Complex> m5(4, 4);
	m5.at(0, 0) = Complex(8, 0);
	m5.at(0, 1) = Complex(5, 0);
	m5.at(0, 2) = Complex(-2, 0);
	m5.at(0, 3) = Complex(4, 0);
	m5.at(1, 0) = Complex(4, 0);
	m5.at(1, 1) = Complex(2.5, 0);
	m5.at(1, 2) = Complex(20, 0);
	m5.at(1, 3) = Complex(4, 0);
	m5.at(2, 0) = Complex(8, 0);
	m5.at(2, 1) = Complex(5, 0);
	m5.at(2, 2) = Complex(1, 0);
	m5.at(2, 3) = Complex(4, 0);
	m5.at(3, 0) = Complex(28, 0);
	m5.at(3, 1) = Complex(-4, 0);
	m5.at(3, 2) = Complex(17, 0);
	m5.at(3, 3) = Complex(1, 0);
	std::cout << "determinant(" << m5 << "): " << m5.determinant() << std::endl;
}
