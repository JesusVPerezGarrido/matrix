/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:01:50 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/13 14:36:58 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

template <typename T>
Vector<T> linear_combination(const std::vector<Vector<T> > &vectors,
							const std::vector<T> &scalars)
{
	if (vectors.size() != scalars.size())
		throw std::length_error("vector and scalar length mismatch.");
	if (vectors.empty())
		throw std::invalid_argument("linear combination call with empty lists.");
	for (std::size_t i = 0; i + 1 < vectors.size(); ++i)
	{
		if (vectors[i].size() != vectors[i + 1].size())
			throw std::length_error("vectors have different length.");
	}

	Vector<T> ret(vectors[0] * scalars[0]);
	for (std::size_t i = 1; i < scalars.size(); ++i)
		ret = ret + (vectors[i] * scalars[i]);
	return ret;
}

template <typename T>
T linear_interpolation(const T &a, const T &b, float t)
{
	if (t < 0.0f || t > 1.0f)
		throw std::out_of_range("t is out of range [0, 1]");
	return a + (b - a) * t;
}

template <typename T>
T dot_product(const Vector<T> &a, const Vector<T> &b)
{
	if (a.size() != b.size())
		throw std::length_error("vectors length mismatch.");

	T ret = 0;
	for (std::size_t i = 0; i < a.size(); ++i)
		ret = ret + a[i] * b[i];
	return ret;
}

template <typename T>
float cosine(const Vector<T> &a, const Vector<T> &b)
{
	if (a.size() != b.size())
		throw std::length_error("vectors length mismatch.");
	return dot_product(a, b) / (a.norm() * b.norm());
}

template <typename T>
Vector<T> cross_product(const Vector<T> &a, const Vector<T> &b)
{
	if (a.size() != 3 || b.size() != 3)
		throw std::length_error("vectors length different to 3.");

	Vector<T> ret;
	ret.add(a[1] * b[2] - b[1] * a[2]);
	ret.add(a[2] * b[0] - b[2] * a[0]);
	ret.add(a[0] * b[1] - b[0] * a[1]);
	return ret;
}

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
