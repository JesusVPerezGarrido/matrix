/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/21 10:49:35 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void test_rank(void)
{
	Matrix<float> m1(Matrix<float>::identity(3));
	std::cout << "rank(" << m1 << "): " << m1.rank() << std::endl;

	Matrix<float> m2(3, 4);
	m2.at(0, 0) = 1;
	m2.at(0, 1) = 2;
	m2.at(0, 2) = 0;
	m2.at(0, 3) = 0;
	m2.at(1, 0) = 2;
	m2.at(1, 1) = 4;
	m2.at(1, 2) = 0;
	m2.at(1, 3) = 0;
	m2.at(2, 0) = -1;
	m2.at(2, 1) = -2;
	m2.at(2, 2) = 1;
	m2.at(2, 3) = 1;
	std::cout << "rank(" << m2 << "): " << m2.rank() << std::endl;
	
	Matrix<float> m3(4, 3);
	m3.at(0, 0) = 8;
	m3.at(0, 1) = 5;
	m3.at(0, 2) = -2;
	m3.at(1, 0) = 4;
	m3.at(1, 1) = 7;
	m3.at(1, 2) = 20;
	m3.at(2, 0) = 7;
	m3.at(2, 1) = 7;
	m3.at(2, 2) = 1;
	m3.at(3, 0) = 21;
	m3.at(3, 1) = 18;
	m3.at(3, 2) = 7;
	std::cout << "rank(" << m3 << "): " << m3.rank() << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST RANK ]=" << std::endl;
	test_rank();
	return (0);
}
