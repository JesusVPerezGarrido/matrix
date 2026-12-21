/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 12:18:09 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "funcs.hpp"

void test_linear_combination(void)
{
	Vector<float> v1;
	v1.add(1);
	v1.add(0);
	v1.add(0);

	Vector<float> v2;
	v2.add(0);
	v2.add(1);
	v2.add(0);
	
	Vector<float> v3;
	v3.add(0);
	v3.add(0);
	v3.add(1);
	
	Vector<float> v4;
	v4.add(1);
	v4.add(2);
	v4.add(3);

	Vector<float> v5;
	v5.add(0);
	v5.add(10);
	v5.add(-100);
	
	std::vector<Vector<float> > vec_list1;
	std::vector<float> scl_list1;
	
	vec_list1.push_back(v1);
	std::cout << "v1: " << v1 << std::endl;
	vec_list1.push_back(v2);
	std::cout << "v2: " << v2 << std::endl;
	vec_list1.push_back(v3);
	std::cout << "v3: " << v3 << std::endl;
	std::cout << "scalar list: " << "[10, -2, 0.5]" << std::endl;
	scl_list1.push_back(10);
	scl_list1.push_back(-2);
	scl_list1.push_back(0.5);
	std::cout << "linear combination: " << linear_combination(vec_list1, scl_list1) << std::endl;
	
	
	std::vector<Vector<float> > vec_list2;
	std::vector<float> scl_list2;
	std::cout << "v4: " << v4 << std::endl;
	vec_list2.push_back(v4);
	std::cout << "v5: " << v5 << std::endl;
	vec_list2.push_back(v5);
	std::cout << "sc2: " << "[10, -2]" << std::endl;
	scl_list2.push_back(10);
	scl_list2.push_back(-2);
	std::cout << "linear combination: " << linear_combination(vec_list2, scl_list2) << std::endl;

	try
	{
	std::cout << "linear combination(vec1, scl2): " << linear_combination(vec_list1, scl_list2) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}

	try
	{
		vec_list2[1].add(2.2f);
		std::cout << "linear combination(vec2, scl1): " << linear_combination(vec_list2, scl_list2) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "error: " << e.what() << std::endl;
	}
}

int main(void)
{
	std::cout << "=[ TEST LINEAR COMBINATION ]=" << std::endl;
	test_linear_combination();
	return (0);
}
