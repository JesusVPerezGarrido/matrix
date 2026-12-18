/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:56:38 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 11:57:26 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

static float deg_to_rad(float deg)
{
	return deg * (M_PI / 180);
}

Matrix<float> projection(float fov, float ratio, float near, float far) 
{
	Matrix<float> ret(4, 4);

	float tan = std::tan((deg_to_rad(fov) / 2));
    float top = near * tan;
    float right = top * ratio;

    ret.at(0, 0) = near / right;
    ret.at(1, 1) = near / top;
    ret.at(2, 2) = -(far + near) / (far - near);
    ret.at(3, 2) = -(2.0 * far * near) / (far - near);
    ret.at(2, 3) = -1.0;

    return ret;
}
