/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_09.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/15 10:44:37 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void transpose(void)
{
	Matrix<Complex> m1(2, 2);
	m1.at(0, 0) = Complex(1, 0);
	m1.at(0, 1) = Complex(2, 0);
	m1.at(1, 0) = Complex(3, 0);
	m1.at(1 ,1) = Complex(4, 0);
	std::cout << "transpose("<< m1 << "): " << m1.transpose() << std::endl;

	Matrix<Complex> m2(3, 3);
	m2.at(0, 0) = Complex(1, 0);
	m2.at(0, 1) = Complex(2, 0);
	m2.at(0, 2) = Complex(3, 0);
	m2.at(1, 0) = Complex(4, 0);
	m2.at(1, 1) = Complex(5, 0);
	m2.at(1, 2) = Complex(6, 0);
	m2.at(2, 0) = Complex(7, 0);
	m2.at(2 ,1) = Complex(8, 0);
	m2.at(2, 2) = Complex(9, 0);
	std::cout << "transpose("<< m2 << "): " << m2.transpose() << std::endl;

	Matrix<Complex> m3(2, 3);
	m3.at(0, 0) = Complex(-1, 0);
	m3.at(0, 1) = Complex(-2, 0);
	m3.at(0, 2) = Complex(-3, 0);
	m3.at(1, 0) = Complex(-4, 0);
	m3.at(1, 1) = Complex(-5, 0);
	m3.at(1 ,2) = Complex(-6, 0);
	std::cout << "transpose("<< m3 << "): " << m3.transpose() << std::endl;
}
