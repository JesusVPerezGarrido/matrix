/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/02 12:20:46 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Matrix.hpp"
#include "Vector.hpp"

void test_vector(void)
{
	std::vector<float> tmp;
	tmp.push_back(1);
	tmp.push_back(2);
	struct Vector<float>	v1(tmp);

	tmp.clear();
	tmp.push_back(4);
	tmp.push_back(3);
	struct Vector<float> v2(tmp);

	tmp.clear();
	tmp.push_back(-1);
	tmp.push_back(5);
	tmp.push_back(7);
	struct Vector<float> v3(tmp);
	
	std::cout << "v1: " << v1 << std::endl;
	std::cout << "v2: " << v2 << std::endl;
	std::cout << "v3: " << v3 << std::endl;

	std::cout << "v1 + v2: " << v1 + v2 << std::endl;
	
	std::cout << "v1 - v2: " << v1 - v2 << std::endl;

	std::cout << "v1 + v3: ";
	try
	{
		std::cout << v1 + v3 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	std::cout << "v2 * 2.5: " << v2 * 2.5f << std::endl;
}

void test_matrix(void)
{

	std::vector<float> tmp;
	tmp.push_back(1);
	tmp.push_back(2);
	tmp.push_back(3);
	tmp.push_back(4);
	struct Matrix<float>	m1(2, 2, tmp);

	tmp.clear();
	tmp.push_back(8);
	tmp.push_back(7);
	tmp.push_back(6);
	tmp.push_back(5);
	struct Matrix<float> m2(2, 2, tmp);

	tmp.clear();
	tmp.push_back(-1);
	tmp.push_back(5);
	tmp.push_back(7);
	tmp.push_back(-3);
	tmp.push_back(2);
	tmp.push_back(-6);
	struct Matrix<float> m3(3, 2, tmp);
	
	std::cout << "m1: " << m1 << std::endl;
	std::cout << "m2: " << m2 << std::endl;
	std::cout << "m3: " << m3 << std::endl;

	std::cout << "m1 + m2: " << m1 + m2 << std::endl;
	
	std::cout << "m1 - m2: " << m1 - m2 << std::endl;

	std::cout << "m1 + m3: ";
	try
	{
		std::cout << m1 + m3 << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
	
	std::cout << "m2 * 2.5: " << m2 * 2.5f << std::endl;
}

int main(void)
{
	test_vector();
	test_matrix();
	return (0);
}
