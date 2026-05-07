//main program to call the two sum function
#include <iostream>
#include "twosum.cpp"

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    try {
        vector<int> result = TwoSumArray(nums, target);
        cout << "TwoSumArray: Indices: " << result[0] << ", " << result[1] << endl;

        result = TwoSumArrayHashTable(nums, target);
        cout << "TwoSumArrayHashTable: Indices: " << result[0] << ", " << result[1] << endl;
    } catch (const invalid_argument& e) {
        cout << e.what() << endl;
    }

    return 0;
}
