/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/09 11:11:28 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

void test_determinant(void)
{
	Matrix<float> m1(1, 1);
	m1.at(0,0) = 6;
	std::cout << "determinant(" << m1 << "): " << determinant(m1) << std::endl;

	Matrix<float> m2(2, 2);
	m2.at(0, 0) = 1;
	m2.at(0, 1) = -1;
	m2.at(1, 0) = -1;
	m2.at(1, 1) = 1;
	std::cout << "determinant(" << m2 << "): " << determinant(m2) << std::endl;

	Matrix<float> m3(3, 3);
	m3.at(0, 0) = 2;
	m3.at(0, 1) = 0;
	m3.at(0, 2) = 0;
	m3.at(1, 0) = 0;
	m3.at(1, 1) = 2;
	m3.at(1, 2) = 0;
	m3.at(2, 0) = 0;
	m3.at(2, 1) = 0;
	m3.at(2, 2) = 2;
	std::cout << "determinant(" << m3 << "): " << determinant(m3) << std::endl;

	Matrix<float> m4(3, 3);
	m4.at(0, 0) = 8;
	m4.at(0, 1) = 5;
	m4.at(0, 2) = -2;
	m4.at(1, 0) = 4;
	m4.at(1, 1) = 7;
	m4.at(1, 2) = 20;
	m4.at(2, 0) = 7;
	m4.at(2, 1) = 6;
	m4.at(2, 2) = 1;
	std::cout << "determinant(" << m4 << "): " << determinant(m4) << std::endl;

	Matrix<float> m5(4, 4);
	m5.at(0, 0) = 8;
	m5.at(0, 1) = 5;
	m5.at(0, 2) = -2;
	m5.at(0, 3) = 4;
	m5.at(1, 0) = 4;
	m5.at(1, 1) = 2.5;
	m5.at(1, 2) = 20;
	m5.at(1, 3) = 4;
	m5.at(2, 0) = 8;
	m5.at(2, 1) = 5;
	m5.at(2, 2) = 1;
	m5.at(2, 3) = 4;
	m5.at(3, 0) = 28;
	m5.at(3, 1) = -4;
	m5.at(3, 2) = 17;
	m5.at(3, 3) = 1;
	std::cout << "determinant(" << m5 << "): " << determinant(m5) << std::endl;
}

int main(void)
{
	test_determinant();
	return (0);
}
