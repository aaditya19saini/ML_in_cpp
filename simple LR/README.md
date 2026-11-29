# Simple Linear Regression in C++

A from-scratch implementation of Ordinary Least Squares (OLS) Simple Linear Regression in C++ using only the standard library (`<iostream>`, `<vector>`, `<cmath>`).

## Overview

Given a dataset of `(x, y)` pairs, the program fits a line of the form:

```text
y = b0 + b1 * x
```

where `b0` is the intercept and `b1` is the slope.

## Project Structure

- [`main.cpp`](main.cpp) — Core math utilities, coefficient estimators, prediction, evaluation, and example `main()` entry point.
- `main` — Precompiled executable binary.

## Implementation Details

[`main.cpp`](main.cpp) defines the following functions:

| Function | Description |
| --- | --- |
| `getMean(vector<double> value)` | Computes the arithmetic mean of a vector. |
| `getvariance(vector<double> value)` | Computes the sum of squared deviations $\sum (x_i - \bar{x})^2$. |
| `getcovarinace(vector<double> valueA, vector<double> valueB)` | Computes the sum of cross-deviations $\sum (x_i - \bar{x})(y_i - \bar{y})$. |
| `getcoeff(const vector<vector<double>> &dataset)` | Computes `{b0, b1}` using `getcovarinace(xs, ys) / getvariance(xs)` and $b_0 = \bar{y} - b_1 \bar{x}$. |
| `agetcoeff(const vector<vector<double>> &dataset)` | Alternative slope formula computing $b_1 = \frac{\sum x_i (y_i - \bar{y})}{\sum x_i (x_i - \bar{x})}$ and $b_0 = \bar{y} - b_1 \bar{x}$. |
| `predict(double x, vector<double> coeff)` | Returns `x * coeff[1] + coeff[0]`. |
| `eval(const vector<vector<double>> &dataset, vector<double> coeff)` | Computes Mean Squared Error (MSE): $\frac{1}{n}\sum (y_i - \hat{y}_i)^2$. |

## Build & Run

Compile with any C++11 (or newer) compiler:

```bash
g++ -std=c++17 -O2 main.cpp -o main
./main
```

### Sample Dataset & Output

`main()` runs on the hardcoded `trainSet`:

```text
(1, 1), (2, 3), (4, 3), (3, 2), (5, 5)
```

Running `./main` outputs:

```text
coefficents = {0.4, 0.8}
22.72
```

> **Note:** In [`main.cpp`](main.cpp), `eval(trainSet, predictions)` passes `predictions` instead of `coefficents` as the second argument (`eval` expects `{b0, b1}`), which produces `22.72`.
