/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Matrix.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/15 10:49:23 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATRIX_HPP
# define MATRIX_HPP

/**
 * @file Matrix.hpp
 * @brief Template-based matrix container for basic linear algebra operations.
 *
 * The matrix stores values in a flat vector and exposes row/column accessors on
 * top of a column-major internal representation. It is designed for educational
 * numerical code and lightweight linear algebra exercises.
 */

# include <cstddef>
# include <iostream>
# include <stdexcept>
# include <utility>
# include <vector>

# include "Vector.hpp"

/**
 * @brief Dynamic matrix container with arithmetic and linear algebra helpers.
 *
 * @tparam T Element type stored in the matrix.
 */
template <typename T>
struct Matrix {
	std::size_t rows;      /**< Number of rows in the matrix. */
	std::size_t columns;   /**< Number of columns in the matrix. */
	std::vector<T> data;   /**< Flat storage of the matrix elements. */

	/**
	 * @brief Default constructor.
	 *
	 * Creates an empty matrix with zero rows and zero columns.
	 */
	Matrix();

	/**
	 * @brief Creates a matrix with the given dimensions.
	 *
	 * @param row_count Number of rows.
	 * @param column_count Number of columns.
	 */
	Matrix(std::size_t row_count, std::size_t column_count);

	/**
	 * @brief Creates a matrix from a flat list of values.
	 *
	 * @param row_count Number of rows.
	 * @param column_count Number of columns.
	 * @param values Elements to initialize the matrix with.
	 */
	Matrix(std::size_t row_count, std::size_t column_count,
		const std::vector<T> &values);

	/** @brief Destructor. */
	~Matrix();

	/**
	 * @brief Returns the matrix dimensions.
	 * @return A pair containing the number of rows and columns.
	 */
	std::pair<std::size_t, std::size_t> get_shape() const;

	/**
	 * @brief Returns the total number of stored elements.
	 * @return rows * columns.
	 */
	std::size_t size() const;

	/**
	 * @brief Accesses a matrix element with bounds checking.
	 *
	 * @param row Zero-based row index.
	 * @param col Zero-based column index.
	 * @return Constant reference to the selected element.
	 * @throws std::out_of_range If the indices are invalid.
	 */
	const T &at(std::size_t row, std::size_t col) const;

	/**
	 * @brief Accesses a matrix element with bounds checking.
	 *
	 * @param row Zero-based row index.
	 * @param col Zero-based column index.
	 * @return Reference to the selected element.
	 * @throws std::out_of_range If the indices are invalid.
	 */
	T &at(std::size_t row, std::size_t col);

	/**
	 * @brief Resizes the matrix to the given dimensions.
	 *
	 * @param rows_size New number of rows.
	 * @param columns_size New number of columns.
	 */
	void set_shape(std::size_t rows_size, std::size_t columns_size);

	/**
	 * @brief Appends a column vector to the right side of the matrix.
	 *
	 * @param added Column to be added.
	 */
	void add_column(const Vector<T> &added);

	/**
	 * @brief Adds two matrices element-wise.
	 * @param matrix Matrix to add.
	 * @return Result of the addition.
	 */
	Matrix<T> operator + (const Matrix<T> &matrix) const;

	/**
	 * @brief Subtracts two matrices element-wise.
	 * @param matrix Matrix to subtract.
	 * @return Result of the subtraction.
	 */
	Matrix<T> operator - (const Matrix<T> &matrix) const;

	/**
	 * @brief Multiplies each matrix element by a scalar.
	 * @param scalar Scalar multiplier.
	 * @return Scaled matrix.
	 */
	template <typename U>
	Matrix<T> operator * (const U &scalar) const;

	/**
	 * @brief Multiplies a matrix by a column vector.
	 * @param vec Vector to multiply by.
	 * @return Resulting vector.
	 */
	Vector<T> operator * (const Vector<T> &vec) const;

	/**
	 * @brief Multiplies two matrices using standard matrix multiplication.
	 * @param mat Matrix to multiply by.
	 * @return Product matrix.
	 */
	Matrix<T> operator * (const Matrix<T> &mat) const;

	/**
	 * @brief Direct access to underlying storage.
	 * @param index Flat index into the matrix storage.
	 * @return Reference to the corresponding element.
	 */
	T &operator[] (std::size_t index);

	/**
	 * @brief Direct access to underlying storage.
	 * @param index Flat index into the matrix storage.
	 * @return Constant reference to the corresponding element.
	 */
	const T &operator[] (std::size_t index) const;

	/**
	 * @brief Computes the sum of the diagonal elements.
	 * @return The trace of the matrix.
	 * @throws std::length_error If the matrix is not square.
	 */
	T trace(void) const;

	/**
	 * @brief Returns the transposed matrix.
	 * @return The matrix transpose.
	 */
	Matrix<T> transpose(void) const;

	/**
	 * @brief Converts the matrix to row-echelon form.
	 * @return Row-echelon representation of the matrix.
	 */
	Matrix<T> row_echelon(void) const;

	/**
	 * @brief Checks whether the matrix is square.
	 * @return true if rows == columns, otherwise false.
	 */
	bool is_square() const;

	/**
	 * @brief Flattens the matrix into a single vector.
	 * @return The matrix elements in a linearized form.
	 */
	Vector<T> flatten() const;

	/**
	 * @brief Extracts a single column as a vector.
	 * @param coln Zero-based column index.
	 * @return The selected column values.
	 * @throws std::out_of_range If the index is invalid.
	 */
	Vector<T> column(std::size_t coln) const;

	/**
	 * @brief Creates an identity matrix of the given size.
	 * @param size Matrix dimension.
	 * @return Identity matrix of size @p size.
	 */
	static Matrix<T> identity(std::size_t size);

	/**
	 * @brief Computes the determinant of the matrix.
	 * @return Determinant value.
	 * @throws std::length_error If the matrix is not square.
	 */
	T determinant(void) const;

	/**
	 * @brief Computes the inverse matrix.
	 * @return Inverse of the matrix.
	 * @throws std::length_error If the matrix is not square.
	 */
	Matrix<T> inverse(void) const;

	/**
	 * @brief Computes the matrix rank.
	 * @return Rank of the matrix.
	 */
	std::size_t rank(void) const;
};

/**
 * @brief Streams a matrix to an output stream.
 *
 * @param output Output stream.
 * @param matrix Matrix to print.
 * @return Reference to the output stream.
 */
template <typename T>
std::ostream &operator<<(std::ostream &output, const Matrix<T> &matrix);

/**
 * @brief Reshapes a vector into a matrix with the requested dimensions.
 *
 * @param vector Values to reshape.
 * @param rows Number of rows in the target matrix.
 * @param columns Number of columns in the target matrix.
 * @return Matrix containing the values in the new layout.
 * @throws std::length_error If the vector size does not match rows * columns.
 */
template <typename T>
Matrix<T> reshape(const Vector<T> &vector, std::size_t rows, std::size_t columns);

# include "Matrix.tpp"

#endif
