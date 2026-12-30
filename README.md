# Matrix Calculator

A beginner-friendly, menu-driven matrix calculator written in C.

This project is currently under active development. It currently supports scalar multiplication, matrix transpose, trace calculation, and determinant calculation.

## Features

### Implemented

- Scalar multiplication
- Matrix transpose
- Matrix trace
- Determinant
- Input validation for menu choices and matrix dimensions

### Planned

- Matrix addition
- Matrix subtraction
- Matrix multiplication
- Matrix type checking
- Matrix power
- Cofactor and adjoint
- Matrix inverse
- Rank and row echelon form
- Linear system solver for `AX = B`

## Requirements

- A C compiler, such as GCC or Clang
- A terminal or command prompt

## Compile and Run

From the project directory, compile `matrix.c`:

```bash
gcc matrix.c -o matrix
```

Run the program:

```bash
./matrix
```

On Windows, you can run the compiled executable with:

```powershell
matrix.exe
```

## Usage

1. Start the program.
2. Select one of the operations from the menu.
3. Enter the matrix dimensions and elements.
4. View the result.

For operations that require a square matrix, the program asks for valid dimensions before accepting the matrix values.

## Example

```text
Choose the Matrix operation by Serial Number:
1       Addition
2       Subtraction
3       Scalar Multiplication
4       Transpose
5       Trace
6       Matrix Multiplication
7       Determinant
...
```

## Project Status

This is an ongoing learning project. More matrix operations will be added progressively as development continues.

## Contributing

Suggestions and improvements are welcome. Feel free to open an issue or submit a pull request.
