/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:00:54 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 13:00:45 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCS_HPP
# define FUNCS_HPP

# include "Matrix.hpp"
# include "Vector.hpp"

/**
 * @file funcs.hpp
 * @brief Vector algebra utilities and geometric product templates.
 *
 * This header groups together reusable numeric helper templates for linear
 * combinations, interpolation, and common geometric operations on Vector<T>
 * objects.
 */

/**
 * @brief Computes the weighted sum of a set of vectors.
 *
 * Each vector is multiplied by its corresponding scalar coefficient and all
 * scaled terms are accumulated into a single result.
 *
 * @tparam T Numeric type stored inside the vectors.
 * @param vectors Sequence of vectors to combine.
 * @param scalars Coefficients applied to each vector.
 * @return The resulting linear combination.
 * @throws std::length_error If the sizes of @p vectors and @p scalars differ,
 *         or if not all input vectors share the same dimension.
 */
template <typename T>
Vector<T> linear_combination(const std::vector<Vector<T> > &vectors,
							const std::vector<float> &scalars);

/**
 * @brief Performs linear interpolation between two scalar values.
 *
 * The value is computed as a + t * (b - a), where @p t is expected to lie in
 * the closed interval [0, 1].
 *
 * @tparam T Numeric or scalar type supported by the arithmetic expression.
 * @param a Starting value.
 * @param b Ending value.
 * @param t Interpolation factor in the range [0, 1].
 * @return The interpolated value.
 * @throws std::out_of_range If @p t is outside the valid interval [0, 1].
 */
template <typename T>
T linear_interpolation(const T &a, const T &b, float t);

/**
 * @brief Computes the Euclidean dot product of two vectors.
 *
 * This is the sum of the element-wise products of the two input vectors.
 *
 * @tparam T Numeric type contained in the vectors.
 * @param a First vector operand.
 * @param b Second vector operand.
 * @return The scalar dot product of @p a and @p b.
 * @throws std::length_error If the vectors do not have the same size.
 */
template <typename T>
T dot_product(const Vector<T> &a, const Vector<T> &b);

/**
 * @brief Computes the cosine similarity between two vectors.
 *
 * The result is the normalized dot product:
 * dot(a, b) / (||a|| * ||b||).
 *
 * @tparam T Numeric type contained in the vectors.
 * @param a First vector operand.
 * @param b Second vector operand.
 * @return Cosine similarity between @p a and @p b.
 * @throws std::length_error If the vectors do not have the same size.
 */
template <typename T>
T cosine(const Vector<T> &a, const Vector<T> &b);

/**
 * @brief Computes the 3D cross product of two vectors.
 *
 * The result is a vector perpendicular to both inputs and is only defined for
 * vectors with exactly three components.
 *
 * @tparam T Numeric type contained in the vectors.
 * @param a First 3D vector operand.
 * @param b Second 3D vector operand.
 * @return The vector cross product of @p a and @p b.
 * @throws std::length_error If either vector is not of length 3.
 */
template <typename T>
Vector<T> cross_product(const Vector<T> &a, const Vector<T> &b);


Matrix<float> projection(float fov, float ratio, float near, float far);

# include "funcs.tpp"

#endif
