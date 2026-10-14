/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/09 13:21:26 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

void test_inverse(void)
{
	Matrix<float> m1(Matrix<float>::identity(3));
	std::cout << "inverse(" << m1 << "): " << m1.inverse() << std::endl;

	Matrix<float> m2(m1 * 2);
	std::cout << "inverse(" << m2 << "): " << m2.inverse() << std::endl;

	Matrix<float> m3(3, 3);
	m3.at(0, 0) = 8;
	m3.at(0, 1) = 5;
	m3.at(0, 2) = -2;
	m3.at(1, 0) = 4;
	m3.at(1, 1) = 7;
	m3.at(1, 2) = 20;
	m3.at(2, 0) = 7;
	m3.at(2, 1) = 6;
	m3.at(2, 2) = 1;
	std::cout << "inverse(" << m3 << "): " << m3.inverse() << std::endl;
}

int main(void)
{
	test_inverse();
	return (0);
}
