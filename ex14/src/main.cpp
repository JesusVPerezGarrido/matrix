/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/13 15:18:23 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"
void test_projection(void)
{
	float fov = 90.0;
	float ratio = (float)2 / 2;
	float near = 2;
	float far = 10;

	Matrix<float> mat = projection(fov, ratio, near, far);

	for (size_t c = 0; c < mat.columns; c++)
	{
		for (size_t r = 0; r < mat.rows; r++)
		{
			if (r != 0)
				std::cout << ", ";
			std::cout << mat.at(r, c);
		}
		std::cout << std::endl;
	}
}

int main(void)
{
	test_projection();
	return (0);
}
