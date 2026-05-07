#include <functional>
#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

#include "../src/twosum.h"

using namespace std;

namespace {

using Solver = function<vector<int>(vector<int>&, int)>;

bool IsValidPair(const vector<int>& nums, int target, const vector<int>& result) {
    if (result.size() != 2) {
        return false;
    }
    if (result[0] == result[1]) {
        return false;
    }
    if (result[0] < 0 || result[1] < 0) {
        return false;
    }
    if (result[0] >= (int)nums.size() || result[1] >= (int)nums.size()) {
        return false;
    }
    return nums[result[0]] + nums[result[1]] == target;
}

void ExpectValidPair(const string& test_name, const Solver& solver, const vector<int>& input, int target) {
    vector<int> nums = input;
    vector<int> result = solver(nums, target);
    if (!IsValidPair(input, target, result)) {
        throw runtime_error(test_name + " returned an invalid pair");
    }
}

void ExpectThrowsNoSolution(const string& test_name, const Solver& solver, const vector<int>& input, int target) {
    vector<int> nums = input;
    try {
        (void)solver(nums, target);
    } catch (const invalid_argument&) {
        return;
    }
    throw runtime_error(test_name + " should throw invalid_argument when no pair exists");
}

void RunSolverSuite(const string& solver_name, const Solver& solver) {
    ExpectValidPair(solver_name + " basic example", solver, {2, 7, 11, 15}, 9);
    ExpectValidPair(solver_name + " negative values", solver, {-1, -2, -3, 5, 6}, 3);
    ExpectValidPair(solver_name + " duplicate values", solver, {3, 3}, 6);
    ExpectValidPair(solver_name + " zero included", solver, {0, 4, 3, 0}, 0);
    ExpectValidPair(solver_name + " small input", solver, {1, 5}, 6);
    ExpectThrowsNoSolution(solver_name + " no solution", solver, {1, 2, 3}, 10);
    ExpectThrowsNoSolution(solver_name + " empty input", solver, {}, 5);
    ExpectThrowsNoSolution(solver_name + " single element", solver, {5}, 10);
}

}  // namespace

int main() {
    vector<pair<string, Solver>> solvers = {
        {"TwoSumArray", TwoSumArray},
        {"TwoSumHashTable", TwoSumHashTable},
    };

    try {
        for (const auto& [name, solver] : solvers) {
            RunSolverSuite(name, solver);
        }
    } catch (const exception& error) {
        cerr << "Test failure: " << error.what() << '\n';
        return 1;
    }

    cout << "All TwoSum tests passed." << '\n';
    return 0;
}
