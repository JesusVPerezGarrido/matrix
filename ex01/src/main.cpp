/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/05 13:02:57 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

void test_linear_combination(void)
{
	std::vector<float> tmpf;
	
	tmpf.push_back(1);
	tmpf.push_back(0);
	tmpf.push_back(0);
	struct Vector<float> e1(tmpf);
	
	tmpf.clear();
	tmpf.push_back(0);
	tmpf.push_back(1);
	tmpf.push_back(0);
	struct Vector<float> e2(tmpf);
	
	tmpf.clear();
	tmpf.push_back(0);
	tmpf.push_back(0);
	tmpf.push_back(1);
	struct Vector<float> e3(tmpf);
	
	tmpf.clear();
	tmpf.push_back(1);
	tmpf.push_back(2);
	tmpf.push_back(3);
	struct Vector<float> v1(tmpf);

	tmpf.clear();
	tmpf.push_back(0);
	tmpf.push_back(10);
	tmpf.push_back(-100);
	struct Vector<float> v2(tmpf);
	
	std::vector<Vector<float> > vec1;
	std::vector<float> scl1;
	vec1.push_back(e1);
	std::cout << "e1: " << e1 << std::endl;
	vec1.push_back(e2);
	std::cout << "e2: " << e2 << std::endl;
	vec1.push_back(e3);
	std::cout << "e3: " << e3 << std::endl;
	std::cout << "scl1: " << "[10, -2, 0.5]" << std::endl;
	scl1.push_back(10);
	scl1.push_back(-2);
	scl1.push_back(0.5);
	std::cout << "linear combination: " << linear_combination(vec1, scl1) << std::endl;
	
	std::vector<Vector<float> > vec2;
	std::vector<float> scl2;
	std::cout << "v1: " << v1 << std::endl;
	vec2.push_back(v1);
	std::cout << "v2: " << v2 << std::endl;
	vec2.push_back(v2);
	std::cout << "sc2: " << "[10, -2]" << std::endl;
	scl2.push_back(10);
	scl2.push_back(-2);
	std::cout << "linear combination: " << linear_combination(vec2, scl2) << std::endl;

	try
	{
	std::cout << "linear combination(vec1, scl2): " << linear_combination(vec1, scl2) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}

	try
	{
		vec2[1].add(2.2f);
		std::cout << "linear combination(vec2, scl1): " << linear_combination(vec2, scl2) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

int main(void)
{
	test_linear_combination();
	return (0);
}
