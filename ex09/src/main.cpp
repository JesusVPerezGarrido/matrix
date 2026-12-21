/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/21 10:26:32 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void transpose(void)
{
	Matrix<float> m1(2, 2);
	m1.at(0, 0) = 1;
	m1.at(0, 1) = 2;
	m1.at(1, 0) = 3;
	m1.at(1 ,1) = 4;
	std::cout << "transpose("<< m1 << "): " << m1.transpose() << std::endl;

	Matrix<float> m2(3, 3);
	m2.at(0, 0) = 1;
	m2.at(0, 1) = 2;
	m2.at(0, 2) = 3;
	m2.at(1, 0) = 4;
	m2.at(1, 1) = 5;
	m2.at(1, 2) = 6;
	m2.at(2, 0) = 7;
	m2.at(2 ,1) = 8;
	m2.at(2, 2) = 9;
	std::cout << "transpose("<< m2 << "): " << m2.transpose() << std::endl;

	Matrix<float> m3(2, 3);
	m3.at(0, 0) = -1;
	m3.at(0, 1) = -2;
	m3.at(0, 2) = -3;
	m3.at(1, 0) = -4;
	m3.at(1, 1) = -5;
	m3.at(1 ,2) = -6;
	std::cout << "transpose("<< m3 << "): " << m3.transpose() << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST TRANSPOSE ]=" << std::endl;
	transpose();
	return (0);
}
