/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/21 10:32:53 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void test_row_echelon(void)
{
	Matrix<float> m1(3, 3);
	m1.at(0, 0) = 1;
	m1.at(0, 1) = 0;
	m1.at(0, 2) = 0;
	m1.at(1, 0) = 0;
	m1.at(1, 1) = 1;
	m1.at(1, 2) = 0;
	m1.at(2, 0) = 0;
	m1.at(2 ,1) = 0;
	m1.at(2, 2) = 1;
	std::cout << "row_echelon("<< m1 << "): " << m1.row_echelon() << std::endl;

	Matrix<float> m2(2, 2);
	m2.at(0, 0) = 1;
	m2.at(0, 1) = 2;
	m2.at(1, 0) = 3;
	m2.at(1, 1) = 4;
	std::cout << "row_echelon("<< m2 << "): " << m2.row_echelon() << std::endl;

	Matrix<float> m3(2, 2);
	m3.at(0, 0) = 1;
	m3.at(0, 1) = 2;
	m3.at(1, 0) = 2;
	m3.at(1, 1) = 4;
	std::cout << "row_echelon("<< m3 << "): " << m3.row_echelon() << std::endl;

	Matrix<float> m4(3, 5);
	m4.at(0, 0) = 8;
	m4.at(0, 1) = 5;
	m4.at(0, 2) = -2;
	m4.at(0, 3) = 4;
	m4.at(0, 4) = 28;
	m4.at(1, 0) = 4;
	m4.at(1, 1) = 2.5;
	m4.at(1, 2) = 20;
	m4.at(1, 3) = 4;
	m4.at(1, 4) = -4;
	m4.at(2, 0) = 8;
	m4.at(2, 1) = 5;
	m4.at(2, 2) = 1;
	m4.at(2, 3) = 4;
	m4.at(2, 4) = 17;
	std::cout << "row_echelon("<< m4 << "): " << m4.row_echelon() << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST ROW ECHELON ]=" << std::endl;
	test_row_echelon();
	return (0);
}
