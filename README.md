# Big Integer Arithmetic in C

An implementation of arbitrary-precision integer arithmetic using arrays in C.

## Current Features

- Big Integer representation using arrays.
- Digit-by-digit multiplication.
- Carry propagation.
- Recursive factorial calculation.
- Array capacity validation.
- Basic input validation.

## Number Representation

Numbers are stored in reverse digit order.

For example:

12345 is represented as:

`{5, 4, 3, 2, 1}`

This makes multiplication and carry propagation easier.

## Compilation

```bash
gcc factorial.c -o factorial
```

## Execution

```bash
./factorial
```

## Future Improvements

- Big Integer addition
- Big Integer subtraction
- Big Integer multiplication
- Big Integer division
- Arbitrary-precision nCr
