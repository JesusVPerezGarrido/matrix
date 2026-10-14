/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/05 13:34:44 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

void test_linear_interpolation(void)
{
	
	std::cout << "linear interpolation (0, 1, 0): " << linear_interpolation(0.f, 1.f, 0.f) << std::endl;
	std::cout << "linear interpolation (0, 1, 1): " << linear_interpolation(0.f, 1.f, 1.f) << std::endl;
	std::cout << "linear interpolation (0, 1, 0.5): " << linear_interpolation(0.f, 1.f, 0.5f) << std::endl;
	std::cout << "linear interpolation (21, 42, 0.3): " << linear_interpolation(21.f, 42.f, 0.3f) << std::endl;
	Vector<float> v1;
	v1.add(2.f);
	v1.add(1.f);
	Vector<float> v2;
	v2.add(4.f);
	v2.add(2.f);
	std::cout << "linear interpolation ("<<v1<<", "<<v2<<", 0.3): " << linear_interpolation(v1, v2, 0.3f) << std::endl;
	Matrix<float> m1;
	m1.set_shape(std::make_pair(2, 2));
	m1.add(2.f);
	m1.add(1.f);
	m1.add(3.f);
	m1.add(4.f);
	Matrix<float> m2;
	m2.set_shape(std::make_pair(2, 2));
	m2.add(20.f);
	m2.add(10.f);
	m2.add(30.f);
	m2.add(40.f);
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
	test_linear_interpolation();
	return (0);
}
