# Two Sum

Given an array of integers `nums` and an integer `target`, return the indices of the two numbers that add up to the target. You may assume each input has exactly one solution, and you cannot use the same element twice.

This repository includes:
- Two C++20 implementations: `TwoSumArray` and `TwoSumHashTable`
- A CMake build configuration
- An automated test executable registered with CTest
- A GitHub Actions workflow that builds and runs the tests
- A Docker image that compiles and executes the test suite in a reproducible environment

## Requirements

- Use **C++20** as the implementation language.
- Use **`std::vector<int>`** for the input array and result storage.

- Provide two solution implementations:
    - **`TwoSumArray`**: a direct array-based approach.
    - **`TwoSumHashTable`**: a hash-table-based approach using the STL.

- Each implementation should:
    - accept an integer array and a target value,
    - return the indices of the two matching elements,
    - avoid using the same element twice.

- Include test cases for:
    - a basic valid example,
    - negative numbers,
    - duplicate values,
    - zero as part of the solution,
    - small input sizes.

- Add **GitHub Actions** to automatically:
    - build the project,
    - run all test cases,
    - trigger on `push` and `pull_request`.

- Add **Docker** support to:
    - build the C++ project in a reproducible environment,
    - run the test suite inside a container.

## Project Layout

```text
.
├── CMakeLists.txt
├── Dockerfile
├── docs/
├── src/
│   ├── main.cpp
│   ├── twosum.cpp
│   └── twosum.h
└── tests/
    └── twosum_tests.cpp
```

## Build And Run Locally

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
./build/twosum_app
```

## Run Tests Locally

```bash
ctest --test-dir build --output-on-failure
```

Or rebuild and test in one flow:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
ctest --test-dir build --output-on-failure
```

## Run Tests With Docker

```bash
docker build -t twosum-ci .
docker run --rm twosum-ci
```

## Detail about GitHub Actions
### Recommended CI workflow

1. Create `.github/workflows/ci.yml`.
2. Use an Ubuntu runner.
3. Check out the repository source.
4. Install a C++ compiler and CMake tools.
5. Configure the project for the C++20 standard.
6. Compile the solution and test target.
7. Execute the tests and fail the job if any case fails.

```yaml
name: ci

on:
    push:
    pull_request:

jobs:
    build_and_test:
        runs-on: ubuntu-latest

        steps:
            - name: Checkout
                uses: actions/checkout@v4

            - name: Install tools
                run: |
                    sudo apt-get update
                    sudo apt-get install -y g++ cmake ninja-build

            - name: Configure
                run: >
                    cmake -S . -B build -G Ninja
                    -DCMAKE_BUILD_TYPE=Release
                    -DCMAKE_CXX_STANDARD=20
                    -DCMAKE_CXX_STANDARD_REQUIRED=ON

            - name: Build
                run: cmake --build build

            - name: Test
                run: ctest --test-dir build --output-on-failure
```

### Notes

- Register the test executable in CMake with `enable_testing()` and `add_test(...)`.
- Keep test cases for normal input, negatives, duplicates, zero, and very small arrays.
- If CTest is not used, replace the last command with the test executable path, such as `./build/two_sum_tests`.
- A passing workflow confirms that both implementations compile and the full test suite succeeds on every update.

## Notes About Expected Behavior

- Both implementations return two indices whose values add to the target.
- The returned index order may differ between implementations, so tests validate correctness instead of forcing one fixed ordering when multiple valid answers exist.
- When no solution exists, the current implementation throws `std::invalid_argument`.
