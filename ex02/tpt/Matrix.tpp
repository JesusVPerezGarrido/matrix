/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Matrix.tpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 13:38:53 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Matrix.hpp"

/*
 * Constructors and object lifetime.
 */
template <typename T>
Matrix<T>::Matrix(void) :
	rows(0),
	columns(0)
{}

template <typename T>
Matrix<T>::Matrix(std::size_t row_count, std::size_t column_count) :
	rows(row_count),
	columns(column_count),
	data()
{
	if (row_count != 0 && column_count > static_cast<std::size_t>(-1) / row_count)
		throw std::length_error("matrix dimensions overflow");
	data.resize(rows * columns);
}

template <typename T>
Matrix<T>::Matrix(std::size_t row_count, std::size_t column_count, const std::vector<T> &values) :
	rows(row_count),
	columns(column_count),
	data(values)
{
	if (row_count != 0 && column_count > static_cast<std::size_t>(-1) / row_count)
		throw std::length_error("matrix dimensions overflow");
	if (data.size() != row_count * column_count)
		throw std::invalid_argument("matrix data size does not match shape");
}

template <typename T>
Matrix<T>::~Matrix(void)
{}

template <typename T>
std::pair<std::size_t, std::size_t> Matrix<T>::get_shape() const
{
	return std::make_pair(rows, columns);
}

template <typename T>
const T	&Matrix<T>::at(size_t row, size_t col) const
{
	if (row >= this->rows || col >= this->columns)
		throw std::out_of_range("index is out of Matrix size");
	return (data[row + col * this->rows]);
}

template <typename T>
T	&Matrix<T>::at(size_t row, size_t col)
{
	if (row >= this->rows || col >= this->columns)
		throw std::out_of_range("index is out of Matrix size");
	return (data[row + col * this->rows]);
}

template <typename T>
std::size_t Matrix<T>::size() const
{
	return data.size();
}

template <typename T>
struct Matrix<T> Matrix<T>::operator + (const struct Matrix<T> &matrix) const
{
	if (this->get_shape() != matrix.get_shape() || this->size() != matrix.size())
		throw std::length_error("matrixes size mismatch.");
	Matrix<T> ret(this->rows, this->columns);
	for (std::size_t i = 0; i < this->size(); i++)
		ret[i] = (*this)[i] + matrix[i];
	return (ret);
}

template <typename T>
struct Matrix<T> Matrix<T>::operator - (const struct Matrix<T> &matrix) const
{
	if (this->get_shape() != matrix.get_shape() || this->size() != matrix.size())
		throw std::length_error("matrixes size mismatch.");
	Matrix<T> ret(this->rows, this->columns);
	for (std::size_t i = 0; i < this->size(); i++)
		ret[i] = (*this)[i] - matrix[i];
	return (ret);
}

template <typename T>
template <typename U>
struct Matrix<T> Matrix<T>::operator * (const U &scalar) const
{
	Matrix<T> ret(this->rows, this->columns);
	for (std::size_t i = 0; i < this->size(); i++)
		ret[i] = (*this)[i] * scalar;
	return (ret);
}

template <typename T>
T &Matrix<T>::operator[] (std::size_t index)
{
	if (index >= this->size())
		throw std::out_of_range("index is out of Matrix size");
	return data[index];
}

template <typename T>
const T &Matrix<T>::operator[] (std::size_t index) const
{
	if (index >= this->size())
		throw std::out_of_range("index is out of Matrix size");
	return data[index];
}

template <typename T>
std::ostream &operator<<(std::ostream &output, const Matrix<T> &matrix)
{
	output << "[";
	for (std::size_t row = 0; row < matrix.rows; row++)
	{
		output << "[";
		for (std::size_t column = 0; column < matrix.columns; column++)
		{
			if (column != 0)
				output << ", ";
			output << matrix.at(row, column);
		}
		output << "]";
	}
	output << "]";
	return output;
}
