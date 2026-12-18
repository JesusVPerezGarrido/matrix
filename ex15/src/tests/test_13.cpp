/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_13.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/15 10:59:18 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_rank(void)
{
	Matrix<Complex> m1(Matrix<Complex>::identity(3));
	std::cout << "rank(" << m1 << "): " << m1.rank() << std::endl;

	Matrix<Complex> m2(3, 4);
	m2.at(0, 0) = Complex(1, 0);
	m2.at(0, 1) = Complex(2, 0);
	m2.at(0, 2) = Complex(0, 0);
	m2.at(0, 3) = Complex(0, 0);
	m2.at(1, 0) = Complex(2, 0);
	m2.at(1, 1) = Complex(4, 0);
	m2.at(1, 2) = Complex(0, 0);
	m2.at(1, 3) = Complex(0, 0);
	m2.at(2, 0) = Complex(-1, 0);
	m2.at(2, 1) = Complex(-2, 0);
	m2.at(2, 2) = Complex(1, 0);
	m2.at(2, 3) = Complex(1, 0);
	std::cout << "rank(" << m2 << "): " << m2.rank() << std::endl;
	
	Matrix<Complex> m3(4, 3);
	m3.at(0, 0) = Complex(8, 0);
	m3.at(0, 1) = Complex(5, 0);
	m3.at(0, 2) = Complex(-2, 0);
	m3.at(1, 0) = Complex(4, 0);
	m3.at(1, 1) = Complex(7, 0);
	m3.at(1, 2) = Complex(20, 0);
	m3.at(2, 0) = Complex(7, 0);
	m3.at(2, 1) = Complex(7, 0);
	m3.at(2, 2) = Complex(1, 0);
	m3.at(3, 0) = Complex(21, 0);
	m3.at(3, 1) = Complex(18, 0);
	m3.at(3, 2) = Complex(7, 0);
	std::cout << "rank(" << m3 << "): " << m3.rank() << std::endl;
}
