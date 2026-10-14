/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Matrix.tpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/05 13:27:49 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Matrix.hpp"

template <typename T>
Matrix<T>::Matrix(void) :
	rows(0),
	columns(0)
{}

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
std::size_t Matrix<T>::size() const
{
	return data.size();
}

template <typename T>
void Matrix<T>::set_shape(std::pair<std::size_t, std::size_t> shape)
{
	rows = shape.first;
	columns = shape.second;
}

template <typename T>
void Matrix<T>::add(const T &added)
{
	data.push_back(added);
}

template <typename T>
struct Matrix<T> Matrix<T>::operator + (const struct Matrix<T> &matrix) const
{
	if (this->size() != matrix.size())
		throw std::length_error("matrixes size mismatch.");
	Matrix<T> ret = *this;
	for (std::size_t i = 0; i < this->size(); i++)
		ret[i] = ret[i] + matrix[i];
	return (ret);
}

template <typename T>
struct Matrix<T> Matrix<T>::operator - (const struct Matrix<T> &matrix) const
{
	if (this->size() != matrix.size())
		throw std::length_error("matrixes size mismatch.");
	Matrix<T> ret = *this;
	for (std::size_t i = 0; i < this->size(); i++)
		ret[i] = ret[i] - matrix[i];
	return (ret);
}

template <typename T>
struct Matrix<T> Matrix<T>::operator * (const T &scalar) const
{
	Matrix<T> ret = *this;
	for (std::size_t i = 0; i < this->size(); i++)
		ret[i] = ret[i] * scalar;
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
bool Matrix<T>::is_square() const
{
	return rows == columns;
}

template <typename T>
Vector<T> Matrix<T>::flatten() const
{
	return Vector<T>(data);
}

template <typename T>
std::ostream &operator<<(std::ostream &output, const Matrix<T> &matrix)
{
	std::cout << "[";
	for (std::size_t row = 0; row < matrix.rows; row++)
	{
		std::cout << "[";
		for (std::size_t column = 0; column < matrix.columns; column++)
		{
			if (column != 0)
				output << ", ";
			output << matrix.data[row * matrix.columns + column];
		}
		std::cout << "]";
	}
	std::cout << "]";
	return output;
}

template <typename T>
Matrix<T> reshape(const Vector<T> &vector, std::size_t rows,
	std::size_t columns) {
	if (rows != 0 && columns > static_cast<std::size_t>(-1) / rows)
		throw std::length_error("matrix dimensions overflow");
	if (vector.size() != rows * columns)
		throw std::invalid_argument("vector size does not match matrix shape");
	return Matrix<T>(rows, columns, vector.data);
}
