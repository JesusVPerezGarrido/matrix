/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 12:36:03 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void test_linear_interpolation(void)
{
	std::cout << "linear interpolation (0, 1, 0): "
		<< linear_interpolation(0.f, 1.f, 0.f) << std::endl;
	std::cout << "linear interpolation (0, 1, 1): "
		<< linear_interpolation(0.f, 1.f, 1.f) << std::endl;
	std::cout << "linear interpolation (0, 1, 0.5): "
		<< linear_interpolation(0.f, 1.f, 0.5f) << std::endl;
	std::cout << "linear interpolation (21, 42, 0.3): "
		<< linear_interpolation(21.f, 42.f, 0.3f) << std::endl;
	Vector<float> v1;
	v1.add(2);
	v1.add(1);
	Vector<float> v2;
	v2.add(4);
	v2.add(2);
	std::cout << "linear interpolation ("<<v1<<", "<<v2<<", 0.3): " << linear_interpolation(v1, v2, 0.3f) << std::endl;
	Matrix<float> m1(2, 2);
	m1.at(0, 0) = 2;
	m1.at(0, 1) = 1;
	m1.at(1, 0) = 3;
	m1.at(1, 1) = 4;
	Matrix<float> m2(2, 2);
	m2.at(0, 0) = 20;
	m2.at(0, 1) = 10;
	m2.at(1, 0) = 30;
	m2.at(1, 1) = 40;
	std::cout << "linear interpolation ("<<m1<<", "<<m2<<", 0.5): " << linear_interpolation(m1, m2, 0.5f) << std::endl;

	try
	{
		std::cout << "linear interpolation ("<<v1<<", "<<v2<<", 2.3): " << linear_interpolation(v1, v2, 2.3f) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

int main(void)
{
	std::cout << "=[ TEST LINEAR INTERPOLATION ]=" << std::endl;
	test_linear_interpolation();
	return (0);
}
