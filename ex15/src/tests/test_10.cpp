/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_10.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/15 10:45:54 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_row_echelon(void)
{
	Matrix<Complex> m1(3, 3);
	m1.at(0, 0) = Complex(1, 0);
	m1.at(0, 1) = Complex(0, 0);
	m1.at(0, 2) = Complex(0, 0);
	m1.at(1, 0) = Complex(0, 0);
	m1.at(1, 1) = Complex(1, 0);
	m1.at(1, 2) = Complex(0, 0);
	m1.at(2, 0) = Complex(0, 0);
	m1.at(2 ,1) = Complex(0, 0);
	m1.at(2, 2) = Complex(1, 0);
	std::cout << "row_echelon("<< m1 << "): " << m1.row_echelon() << std::endl;

	Matrix<Complex> m2(2, 2);
	m2.at(0, 0) = Complex(1, 0);
	m2.at(0, 1) = Complex(2, 0);
	m2.at(1, 0) = Complex(3, 0);
	m2.at(1, 1) = Complex(4, 0);
	std::cout << "row_echelon("<< m2 << "): " << m2.row_echelon() << std::endl;

	Matrix<Complex> m3(2, 2);
	m3.at(0, 0) = Complex(1, 0);
	m3.at(0, 1) = Complex(2, 0);
	m3.at(1, 0) = Complex(2, 0);
	m3.at(1, 1) = Complex(4, 0);
	std::cout << "row_echelon("<< m3 << "): " << m3.row_echelon() << std::endl;

	Matrix<Complex> m4(3, 5);
	m4.at(0, 0) = Complex(8, 0);
	m4.at(0, 1) = Complex(5, 0);
	m4.at(0, 2) = Complex(-2, 0);
	m4.at(0, 3) = Complex(4, 0);
	m4.at(0, 4) = Complex(28, 0);
	m4.at(1, 0) = Complex(4, 0);
	m4.at(1, 1) = Complex(2.5f, 0);
	m4.at(1, 2) = Complex(20, 0);
	m4.at(1, 3) = Complex(4, 0);
	m4.at(1, 4) = Complex(-4, 0);
	m4.at(2, 0) = Complex(8, 0);
	m4.at(2, 1) = Complex(5, 0);
	m4.at(2, 2) = Complex(1, 0);
	m4.at(2, 3) = Complex(4, 0);
	m4.at(2, 4) = Complex(17, 0);
	std::cout << "row_echelon("<< m4 << "): " << m4.row_echelon() << std::endl;
}
