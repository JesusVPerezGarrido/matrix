/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Matrix.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/09 13:15:53 by jeperez-         ###   ########.fr       */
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
	Matrix(std::size_t row_count, std::size_t column_count);
	Matrix(std::size_t row_count, std::size_t column_count, const std::vector<T> &values);
	~Matrix();
	
	std::pair<std::size_t, std::size_t> get_shape() const;
	std::size_t size() const;
	const T &at(size_t row, size_t col) const;
	T &at(size_t row, size_t col);
	
	void set_shape(std::pair<std::size_t, std::size_t>);
	void add_column(const Vector<T> &added);
	void add_row(const Vector<T> &added);
	
	Matrix<T> operator + (const struct Matrix<T> &matrix) const;
	Matrix<T> operator - (const struct Matrix<T> &matrix) const;
	Matrix<T> operator * (const T &scalar) const;
	Vector<T> operator * (const Vector<T> &vec) const;
	Matrix<T> operator * (const Matrix<T> &mat) const;
	T &operator[] (std::size_t col);
	const T &operator[] (std::size_t index) const;
	
	float trace(void) const;
	Matrix<T> transpose(void) const;
	Matrix<T> row_echelon(void) const;
	
	bool is_square() const;
	Vector<T> flatten() const;
	Vector<T> column(size_t coln) const;
	static Matrix<T> identity(size_t size);
	float determinant(void) const;
	Matrix<T> inverse(void) const;
};

template <typename T>
std::ostream &operator<<(std::ostream &output, const Matrix<T> &matrix);

template <typename T>
Matrix<T> reshape(const Vector<T> &vector, std::size_t rows, std::size_t columns);

# include "Matrix.tpp"

#endif
