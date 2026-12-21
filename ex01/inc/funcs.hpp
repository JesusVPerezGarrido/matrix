/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:00:54 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 12:23:08 by jeperez-         ###   ########.fr       */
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

# include "funcs.tpp"

#endif
