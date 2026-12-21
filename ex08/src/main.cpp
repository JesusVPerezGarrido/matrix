/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 13:41:12 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void test_trace(void)
{
	Matrix<float> m1(2, 2);
	m1.at(0, 0) = 1;
	m1.at(0, 1) = 0;
	m1.at(1, 0) = 0;
	m1.at(1 ,1) = 1;
	std::cout << "trace("<< m1 << "): " << m1.trace() << std::endl;

	Matrix<float> m2(3, 3);
	m2.at(0, 0) = 2;
	m2.at(0, 1) = -5;
	m2.at(0, 2) = 0;
	m2.at(1, 0) = 4;
	m2.at(1, 1) = 3;
	m2.at(1, 2) = 7;
	m2.at(2, 0) = -2;
	m2.at(2 ,1) = 3;
	m2.at(2, 2) = 4;
	std::cout << "trace("<< m2 << "): " << m2.trace() << std::endl;

	Matrix<float> m3(3, 3);
	m2.at(0, 0) = -2;
	m2.at(0, 1) = -8;
	m2.at(0, 2) = 4;
	m2.at(1, 0) = 1;
	m2.at(1, 1) = -23;
	m2.at(1, 2) = 4;
	m2.at(2, 0) = 0;
	m2.at(2 ,1) = 6;
	m2.at(2, 2) = 4;
	std::cout << "trace("<< m3 << "): " << m3.trace() << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST TRACE ]=" << std::endl;
	test_trace();
	return (0);
}
