/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Matrix.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/05 13:27:24 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATRIX_HPP
# define MATRIX_HPP

# include <cstddef>
# include <iostream>
# include <stdexcept>
# include <utility>
# include <vector>

# include "Vector.hpp"

template <typename T> 
struct	Matrix {
	std::size_t rows;
	std::size_t columns;
	std::vector<T> data;

	Matrix();
	Matrix(std::size_t row_count, std::size_t column_count, const std::vector<T> &values);
	~Matrix();
	std::pair<std::size_t, std::size_t> get_shape() const;
	std::size_t size() const;
	
	void set_shape(std::pair<std::size_t, std::size_t>);
	void add(const T &added);
	
	struct Matrix<T> operator + (const struct Matrix<T> &matrix) const;
	struct Matrix<T> operator - (const struct Matrix<T> &matrix) const;
	struct Matrix<T> operator * (const T &scalar) const;
	T &operator[] (std::size_t index);
	const T &operator[] (std::size_t index) const;

	
	bool is_square() const;
	Vector<T> flatten() const;
};

template <typename T>
std::ostream &operator<<(std::ostream &output, const Matrix<T> &matrix);

template <typename T>
Matrix<T> reshape(const Vector<T> &vector, std::size_t rows, std::size_t columns);

# include "Matrix.tpp"

#endif
