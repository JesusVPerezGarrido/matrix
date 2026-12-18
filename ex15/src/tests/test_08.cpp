/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_08.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/15 10:42:20 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_trace(void)
{
	Matrix<Complex> m1(2, 2);
	m1.at(0, 0) = Complex(1, 0);
	m1.at(0, 1) = Complex(0, 0);
	m1.at(1, 0) = Complex(0, 0);
	m1.at(1 ,1) = Complex(1, 0);
	std::cout << "trace("<< m1 << "): " << m1.trace() << std::endl;

	Matrix<Complex> m2(3, 3);
	m2.at(0, 0) = Complex(2, 0);
	m2.at(0, 1) = Complex(-5, 0);
	m2.at(0, 2) = Complex(0, 0);
	m2.at(1, 0) = Complex(4, 0);
	m2.at(1, 1) = Complex(3, 0);
	m2.at(1, 2) = Complex(7, 0);
	m2.at(2, 0) = Complex(-2, 0);
	m2.at(2 ,1) = Complex(3, 0);
	m2.at(2, 2) = Complex(4, 0);
	std::cout << "trace("<< m2 << "): " << m2.trace() << std::endl;

	Matrix<Complex> m3(3, 3);
	m2.at(0, 0) = Complex(-2, 0);
	m2.at(0, 1) = Complex(-8, 0);
	m2.at(0, 2) = Complex(4, 0);
	m2.at(1, 0) = Complex(1, 0);
	m2.at(1, 1) = Complex(-23, 0);
	m2.at(1, 2) = Complex(4, 0);
	m2.at(2, 0) = Complex(0, 0);
	m2.at(2 ,1) = Complex(6, 0);
	m2.at(2, 2) = Complex(4, 0);
	std::cout << "trace("<< m3 << "): " << m3.trace() << std::endl;
}
