# TwoSum: Deployment

## Local Build

Use CMake to configure and build the project:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

Run the sample application:

```bash
./build/twosum_app
```

## Local Test Execution

Run the registered CTest suite:

```bash
ctest --test-dir build --output-on-failure
```

## GitHub Actions Deployment Of Tests

The repository includes a CI workflow at `.github/workflows/ci.yml`.

It performs these steps on every `push` and `pull_request`:
- checks out the repository,
- configures the project with CMake,
- builds the application and test target,
- runs the full CTest suite.

This gives continuous verification that the project still compiles and the required test cases still pass after each change.

## Docker Workflow

Build the container image:

```bash
docker build -t twosum-ci .
```

Run the containerized tests:

```bash
docker run --rm twosum-ci
```

The Docker image uses a compiler toolchain image, configures the project with CMake, builds it, and runs `ctest --output-on-failure`.

## Study Notes

- CMake is the build system entry point.
- CTest is the test runner connected to CMake through `enable_testing()` and `add_test(...)`.
- GitHub Actions automates the same build and test commands used locally.
- Docker gives a clean, repeatable environment so your tests do not depend on the host machine configuration.
