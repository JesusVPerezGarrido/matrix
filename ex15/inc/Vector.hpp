/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Vector.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/13 11:45:00 by jeperez-          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VECTOR_HPP
# define VECTOR_HPP

/**
 * @file Vector.hpp
 * @brief Template-based vector container for lightweight linear algebra tasks.
 *
 * This container wraps a std::vector and exposes a small set of arithmetic,
 * indexing, and norm-related operations that are commonly used in numerical and
 * geometric code exercises.
 */

# include <algorithm>
# include <cmath>
# include <cstddef>
# include <iostream>
# include <stdexcept>
# include <vector>

/**
 * @brief Dynamic vector container for basic algebraic operations.
 *
 * @tparam T Element type stored in the vector.
 */
template <typename T>
struct Vector {
	public:
		std::vector<T> data; /**< Internal storage of vector elements. */

		/**
		 * @brief Default constructor.
		 *
		 * Creates an empty vector.
		 */
		Vector(void);

		/**
		 * @brief Creates a vector of the given size.
		 *
		 * @param size Number of elements in the vector.
		 */
		Vector(std::size_t size);

		/**
		 * @brief Creates a vector from an existing std::vector.
		 *
		 * @param values Initial element values.
		 */
		Vector(const std::vector<T> &values);

		/**
		 * @brief Returns the number of elements in the vector.
		 * @return Vector length.
		 */
		std::size_t size() const;

		/**
		 * @brief Appends a value to the end of the vector.
		 * @param added Element to add.
		 */
		void add(const T &added);

		/**
		 * @brief Copies another vector into this one.
		 * @param vector Vector to assign from.
		 * @return Reference to this vector.
		 */
		Vector<T> &operator = (const Vector<T> &vector);

		/**
		 * @brief Adds two vectors element-wise.
		 * @param vector Vector to add.
		 * @return Resulting vector.
		 */
		Vector<T> operator + (const Vector<T> &vector) const;

		/**
		 * @brief Subtracts two vectors element-wise.
		 * @param vector Vector to subtract.
		 * @return Resulting vector.
		 */
		Vector<T> operator - (const Vector<T> &vector) const;

		/**
		 * @brief Multiplies a vector by a scalar.
		 * @param scalar Value used for scaling.
		 * @return Scaled vector.
		 */
		template <typename U>
		Vector<T> operator * (const U &scalar) const;

		/**
		 * @brief Accesses an element by index.
		 * @param index Zero-based index.
		 * @return Reference to the requested value.
		 * @throws std::out_of_range If the index is invalid.
		 */
		T &operator[] (std::size_t index);

		/**
		 * @brief Accesses an element by index.
		 * @param index Zero-based index.
		 * @return Constant reference to the requested value.
		 * @throws std::out_of_range If the index is invalid.
		 */
		const T &operator[] (std::size_t index) const;

		/**
		 * @brief Computes the L1 norm of the vector.
		 * @return Sum of absolute values.
		 */
		float norm_1() const;

		/**
		 * @brief Computes the Euclidean norm of the vector.
		 * @return Square root of the sum of squared components.
		 */
		float norm() const;

		/**
		 * @brief Computes the infinity norm of the vector.
		 * @return Maximum absolute value among the components.
		 */
		float norm_inf() const;
};

/**
 * @brief Streams a vector to an output stream.
 *
 * @param output Output stream.
 * @param vector Vector to print.
 * @return Reference to the output stream.
 */
template <typename T>
std::ostream &operator<<(std::ostream &output, const Vector<T> &vector);

# include "Vector.tpp"

#endif
