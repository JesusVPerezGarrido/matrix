/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/110/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 13:25:20 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void test_linear_map(void)
{
	Matrix<float> m1(2, 2);
	m1.at(0, 0) = 1;
	m1.at(0, 1) = 0;
	m1.at(1, 0) = 0;
	m1.at(1 ,1) = 1;
	Vector<float> v1;
	v1.add(4);
	v1.add(2);
	std::cout << "linear_map("<< m1 << ", " << v1 << "): " << m1 * v1 << std::endl;
	
	Matrix<float> m2(2, 2);
	m2.at(0, 0) = 2;
	m2.at(0, 1) = 0;
	m2.at(1, 0) = 0;
	m2.at(1 ,1) = 2;
	std::cout << "linear_map("<< m2 << ", " << v1 << "): " << m2 * v1 << std::endl;

	Matrix<float> m3(2, 2);
	m3.at(0, 0) = 2;
	m3.at(0, 1) = -2;
	m3.at(1, 0) = -2;
	m3.at(1 ,1) = 2;
	std::cout << "linear_map("<< m3 << ", " << v1 << "): " << m3 * v1 << std::endl;

	std::cout << "linear_map("<< m1 << ", " << m1 << "): " << m1 * m1 << std::endl;

	Matrix<float> m4(2, 2);
	m4.at(0, 0) = 2;
	m4.at(0, 1) = 1;
	m4.at(1, 0) = 4;
	m4.at(1 ,1) = 2;
	std::cout << "linear_map("<< m1 << ", " << m4 << "): " << m1 * m4 << std::endl;

	Matrix<float> m5(2, 2);
	m5.at(0, 0) = 3;
	m5.at(0, 1) = -5;
	m5.at(1, 0) = 6;
	m5.at(1 ,1) = 8;
	std::cout << "linear_map("<< m5 << ", " << m4 << "): " << m5 * m4 << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST LINEAR MAP ]=" << std::endl;
	test_linear_map();
	return (0);
}
