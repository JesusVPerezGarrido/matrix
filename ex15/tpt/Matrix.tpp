/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Matrix.tpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 11:33:26 by jeperez-         ###   ########.fr       */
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
void Matrix<T>::set_shape(std::size_t rows_size, std::size_t columns_size)
{
	rows = rows_size;
	columns = columns_size;
}

template <typename T>
void Matrix<T>::add_column(const Vector<T> &added)
{
	if (this->rows && added.size() != this->rows)
		throw std::invalid_argument("incorrect vector size to add to matrix");
	if (!this->rows)
		rows = added.size();
	data.resize(this->rows * (this->columns + 1));
	this->columns++;
	for (size_t i = 0; i < added.size(); i++)
		this->at(i, this->columns - 1) = added[i];
}

template <typename T>
struct Matrix<T> Matrix<T>::operator + (const struct Matrix<T> &matrix) const
{
	if (this->size() != matrix.size())
		throw std::length_error("matrixes size mismatch.");
	Matrix<T> ret(this->rows, this->columns);
	for (std::size_t i = 0; i < this->size(); i++)
		ret[i] = (*this)[i] + matrix[i];
	return (ret);
}

template <typename T>
struct Matrix<T> Matrix<T>::operator - (const struct Matrix<T> &matrix) const
{
	if (this->get_shape() != matrix.get_shape() && this->size() != matrix.size())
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
struct Vector<T> Matrix<T>::operator * (const Vector<T> &vec) const
{
	if (this->columns != vec.size())
		throw std::invalid_argument("vector and matrix do not have multipicable dimensions");
	Vector<T> ret(vec.size());
	for (std::size_t i = 0; i < vec.size(); i++)
		ret = ret + this->column(i) * vec[i];
	return (ret);
}

template <typename T>
struct Matrix<T> Matrix<T>::operator * (const Matrix<T> &mat) const
{
	if (this->columns != mat.rows)
		throw std::invalid_argument("matrix dimensions are incompatible");
	Matrix<T> ret;
	for (std::size_t i = 0; i < columns; i++)
		ret.add_column((*this) * mat.column(i));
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
T Matrix<T>::trace(void) const
{
	if (!this->is_square())
		throw std::invalid_argument("matrix is not square");
	T ret = T();
	for (size_t i = 0; i < this->columns; i++)
		ret = ret + this->at(i, i);
	return (ret);
}

template <typename T>
Matrix<T> Matrix<T>::transpose(void) const
{
	Matrix<T> ret(this->columns, this->rows);
	for (size_t row = 0; row < this->rows; row++)
		for (size_t col = 0; col < this->columns; col++)
			ret.at(col, row) = this->at(row, col);
	return (ret);
}

template <typename T>
Matrix<T> Matrix<T>::row_echelon(void) const
{
	Matrix<T> ret(*this);
	std::size_t pivot_row = 0;

	for (std::size_t col = 0; col < this->columns && pivot_row < this->rows; col++)
	{
		std::size_t selected = pivot_row;
		while (selected < this->rows && ret.at(selected, col) == T())
			selected++;
		if (selected == this->rows)
			continue;
		if (selected != pivot_row)
			for (std::size_t i = 0; i < this->columns; i++)
				std::swap(ret.at(pivot_row, i), ret.at(selected, i));

		T pivot = ret.at(pivot_row, col);
		for (std::size_t i = col; i < this->columns; i++)
			ret.at(pivot_row, i) = ret.at(pivot_row, i) / pivot;

		for (std::size_t row = 0; row < this->rows; row++)
		{
			if (row == pivot_row)
				continue;
			T factor = ret.at(row, col);
			if (factor == T())
				continue;
			for (std::size_t i = col; i < this->columns; i++)
				ret.at(row, i) = ret.at(row, i) - factor * ret.at(pivot_row, i);
		}
		pivot_row++;
	}
	return (ret);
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
Vector<T> Matrix<T>::column(size_t coln) const
{
	Vector<T> ret;
	for (size_t i = 0; i < this->rows; i++)
		ret.add(this->at(i, coln));
	return (ret);
}

template <typename T>
T	Matrix<T>::determinant(void) const
{
	if (!this->is_square())
		throw std::invalid_argument("matrix is not a square matrix");
	if (this->columns == 1 && this->rows == 1)
		return (this->at(0,0));
	if (this->columns == 2 && this->rows == 2)
		return (this->at(0, 0) * this->at(1, 1) - this->at(1, 0) * this->at(0, 1));

	T			ret = T();

	for (size_t column = 0; column < this->columns; column++)
	{
		Matrix<T>	minor(this->rows - 1, this->columns - 1);
		size_t		minor_column = 0;

		for (size_t source_column = 0; source_column < this->columns; source_column++)
		{
			if (source_column == column)
				continue;
			for (size_t row = 1; row < this->rows; row++)
				minor.at(row - 1, minor_column) =
					this->at(row, source_column);
			minor_column++;
		}
		if (column % 2 == 0)
			ret =  ret + this->at(0, column) * minor.determinant();
		else
			ret = ret - this->at(0, column) * minor.determinant();
	}
	return (ret);
}

template <typename T>
Matrix<T> Matrix<T>::identity(size_t size)
{
	Matrix<T> ret(size, size);
	for (size_t i = 0; i < size; i++)
		ret.at(i, i) = 1;
	return (ret);	
}

template <typename T>
Matrix<T> Matrix<T>::inverse(void) const
{
	if (!this->is_square())
		throw std::invalid_argument("matrix is not square");
	if (this->determinant() == T())
		throw std::invalid_argument("matrix determinant is 0.");
	
	Matrix<T> ret(*this);
	for (size_t i = 0; i < this->rows; i++)
		ret.add_column(Matrix<T>::identity(this->rows).column(i));
	ret = ret.row_echelon();
	ret.data.erase(ret.data.begin(), ret.data.begin() + this->rows * this->columns);
	ret.set_shape(this->rows, this->columns);
	return (ret);	
}

template <typename T>
std::size_t Matrix<T>::rank(void) const
{
	Matrix<T> tmp = this->row_echelon();
	std::size_t rank = 0;
	for (std::size_t r = 0; r < tmp.rows; r++)
	{
		for (std::size_t c = 0; c < tmp.columns; c++)
		{
			if (tmp.at(r, c) != T())
			{
				rank++;
				break;
			}
		}
	}
	return (rank);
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
			output << matrix.at(row, column);
		}
		std::cout << "]";
	}
	std::cout << "]";
	return output;
}

template <typename T>
Matrix<T> reshape(const Vector<T> &vector, std::size_t rows, std::size_t columns) {
	if (rows != 0 && columns > static_cast<std::size_t>(-1) / rows)
		throw std::length_error("matrix dimensions overflow");
	if (vector.size() != rows * columns)
		throw std::invalid_argument("vector size does not match matrix shape");
	return Matrix<T>(rows, columns, vector.data);
}
