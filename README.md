# Matrix

A collection of C++ exercises implementing dynamic vectors and matrices, then
using them to explore fundamental linear algebra operations. The project uses
template-based containers and C++98-compatible code.

## Features

- Generic `Vector<T>` and `Matrix<T>` containers
- Bounds-checked element access and shape validation
- Vector and matrix addition, subtraction, and scalar multiplication
- Matrix-vector and matrix-matrix multiplication
- Linear combinations and interpolation
- Dot product, norms, cosine similarity, and cross product
- Matrix trace, transpose, row-echelon form, determinant, inverse, and rank
- Perspective projection matrix generation
- Complex number support in the aggregate exercise

## Project structure

| Exercise | Topic | Build target |
| --- | --- | --- |
| `ex00` | Vector and matrix addition, subtraction, and scalar multiplication | `AddSubScl` |
| `ex01` | Linear combination | `LinComb` |
| `ex02` | Linear interpolation | `lerp` |
| `ex03` | Dot product | `dot_product` |
| `ex04` | Vector norms: Manhattan, Euclidean, and infinity | `norms` |
| `ex05` | Cosine similarity | `cosine` |
| `ex06` | Cross product | `cross_product` |
| `ex07` | Linear maps and matrix-vector multiplication | `linear_map` |
| `ex08` | Matrix trace | `trace` |
| `ex09` | Matrix transpose | `transpose` |
| `ex10` | Row-echelon form | `row_echelon` |
| `ex11` | Determinant | `determinant` |
| `ex12` | Matrix inverse | `inverse` |
| `ex13` | Matrix rank | `rank` |
| `ex14` | Perspective projection matrix | `projection` |
| `ex15` | Complex numbers and combined linear algebra test suite | `complex` |

Each exercise contains:

- `inc/` for headers and template implementations
- `src/` for demonstrations and tests
- `Makefile` for building that exercise

## Requirements

- A C++ compiler with C++98 support, such as `clang`
- GNU Make

The Makefiles use `-Wall -Werror -Wextra --std=c++98`.

## Build Rules



```sh
make		# Build exercise
make test	# Build and run the executable
make clean	# Clean build files:
make fclean	# Remove objects and the executable:
make re		# Rebuild from scratch:
```

## Implementation notes

- Matrix storage is flat and indexed in column-major order.
- Use `Matrix::at(row, column)` for row and column access with bounds checking.
- Template implementations are kept in `.tpp` files and included by their
  matching headers.
- The exercises use exceptions from the standard library for invalid shapes,
  incompatible dimensions, and out-of-range indices.
