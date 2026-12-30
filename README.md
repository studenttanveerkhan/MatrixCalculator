# MatrixCalculator

A menu-driven matrix calculator written in **C** that runs in the terminal. This is an **ongoing project** designed to support common and advanced matrix operations using dynamic variable-length arrays (VLAs) and clean input validation.

> **Status:** Under active development

## Implemented Operations

Currently working in `matrix.c`:

- **Scalar Multiplication** (`3`) — Multiplies every element of Matrix A by a scalar value.
- **Transpose** (`4`) — Swaps rows and columns of Matrix A.
- **Trace** (`5`) — Calculates the sum of the main diagonal elements (square matrices only).
- **Determinant** (`7`) — Computes the determinant for any $N \times N$ square matrix using Gaussian elimination with row swapping.
- **Check Matrix Type** (`8`) — Identifies whether Matrix A is a:
  - Null Matrix
  - Row Matrix
  - Column Matrix
  - Square / Rectangular Matrix
  - Diagonal Matrix
  - Scalar Matrix

## Planned Operations (In Development)

The menu currently reserves slots for the following features, which will be implemented next:

- Addition (`1`)
- Subtraction (`2`)
- Matrix Multiplication (`6`)
- Power of Matrix (`9`)
- Cofactor / Adjoint (`10`)
- Inverse $A^{-1}$ (`11`)
- Rank / Row Echelon Form (`12`)
- Solve $AX = B$ (`13`)

## Input Validation

- Validates menu selection (`1–13`).
- Ensures row and column dimensions are positive natural numbers.
- Enforces square matrix dimensions (`rows == columns`) for operations that require it (`Trace`, `Determinant`, `Power`, `Cofactor/Adjoint`, and `Inverse`).

## Getting Started

### Prerequisites

You need a C compiler that supports C99/C11 (for variable-length arrays), such as **GCC**.

### Compilation & Execution

1. Clone the repository:
   ```bash
   git clone [https://github.com/studenttanveerkhan/MatrixCalculator.git](https://github.com/studenttanveerkhan/MatrixCalculator.git)
