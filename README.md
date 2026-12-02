# Machine Learning from Scratch in C++

Implementations of machine-learning algorithms built from first principles in C++.

The goal of this project is to make the mathematics and the code visible: every model is written step by step, using the standard library instead of hiding the important parts behind a machine-learning framework.

This is a learning-focused codebase, not a production ML library. The implementations are intentionally small, readable, and easy to experiment with.

## What this project is about

Each algorithm in this repository is developed around three questions:

1. What is the mathematical idea behind the model?
2. How does that idea translate into C++?
3. How can we verify that the implementation is behaving correctly?

The project will grow one algorithm at a time. Along the way, it will cover model fitting, prediction, evaluation, data handling, and the practical details that are often hidden by high-level libraries.

## Current status

| Component | Status | Description |
| --- | --- | --- |
| Simple linear regression | Available | Ordinary Least Squares fitting, prediction, and Mean Squared Error evaluation |
| Regression trees | In progress | Source scaffold is present; the tree implementation is being built next |
| Shared data/model utilities | Planned | Small reusable building blocks without introducing a framework |
| Tests and example datasets | Planned | Checks for formulas, edge cases, and model behaviour |

## Repository structure

```text
.
├── simple LR/
│   ├── main.cpp       # Simple linear regression implementation and example
│   └── main           # Existing compiled executable
├── Regression Trees/
│   └── main.cpp       # Regression-tree implementation in progress
└── README.md
```

The folders are currently self-contained so that each algorithm can be read and compiled independently. As the project grows, common code may be separated into small headers and source files where that makes the implementations clearer.

## Requirements

- A C++ compiler with C++11 support or newer
- The C++ standard library
- A terminal

No external machine-learning libraries are required.

## Build and run

From the repository root, compile the simple linear regression example:

```bash
mkdir -p build
g++ -std=c++17 -Wall -Wextra -pedantic \
    "simple LR/main.cpp" \
    -o build/simple_linear_regression

./build/simple_linear_regression
```

The `build/` directory is only for locally generated executables. The same pattern can be used for each upcoming algorithm:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic \
    "Regression Trees/main.cpp" \
    -o build/regression_trees
```

## Simple linear regression

The first implementation fits a line to a dataset of `(x, y)` pairs:

```text
y = b0 + b1x
```

where:

- `b0` is the intercept
- `b1` is the slope

For the sample dataset, the coefficients are calculated using the Ordinary Least Squares formulas:

```text
b1 = sum((x - mean(x)) * (y - mean(y))) / sum((x - mean(x))^2)
b0 = mean(y) - b1 * mean(x)
```

The implementation also includes a prediction function and Mean Squared Error evaluation:

```text
MSE = (1 / n) * sum((y - prediction)^2)
```

Relevant source: [`simple LR/main.cpp`](<simple LR/main.cpp>)

### Current implementation notes

The linear-regression code is an early implementation and is being refined. In particular, the sample `main()` currently passes the prediction vector to `eval()`, while `eval()` expects the fitted coefficient vector. As a result, the printed error value should not yet be treated as a reliable model metric. Correct evaluation and input validation are part of the upcoming cleanup.

## Development roadmap

The planned progression is:

- [x] Implement the basic mean, variance, covariance, fitting, prediction, and error calculations
- [ ] Clean up the linear-regression API and naming
- [ ] Add validation for empty data, malformed rows, mismatched lengths, and zero variance
- [ ] Correct and test regression metrics
- [ ] Implement regression trees from first principles
- [ ] Add split selection, leaf prediction, and stopping conditions
- [ ] Introduce small reusable data structures where they improve clarity
- [ ] Add focused tests and hand-checkable example datasets
- [ ] Add more supervised-learning algorithms
- [ ] Document the mathematics and trade-offs behind each implementation

The roadmap is deliberately incremental: correctness and understanding come before abstraction or feature count.

## Project principles

- **From scratch:** implement the core algorithm instead of calling a ready-made ML model.
- **Readable mathematics:** keep the connection between formulas and code easy to follow.
- **Small dependencies:** use the standard library unless an external dependency is genuinely necessary.
- **Visible limitations:** document incomplete implementations, assumptions, and known issues.
- **Verify as we go:** use simple datasets, assertions, and tests to check each model.

## Adding a new algorithm

When adding an algorithm, keep its first version easy to inspect:

1. Create a clearly named directory.
2. Start with a small, runnable example.
3. Explain the model and its main equations.
4. Separate fitting, prediction, and evaluation when the implementation becomes large enough to justify it.
5. Add checks for the most important edge cases.
6. Update the status table, repository structure, and roadmap in this README.

## License

This project is licensed under the [MIT License](LICENSE).
