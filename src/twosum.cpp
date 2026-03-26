//TwoSumArray and TwoSumHashTable implementations
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <stdexcept>

using namespace std;

vector<int> TwoSumArray(vector<int>& nums, int target) {
    vector<pair<int,int>> indexed(nums.size());
    for (int i = 0; i < (int)nums.size(); i++) {
        indexed[i] = {nums[i], i};
    }
    sort(indexed.begin(), indexed.end());

    int left = 0, right = (int)indexed.size() - 1;
    while (left < right) {
        int sum = indexed[left].first + indexed[right].first;
        if (sum == target) {
            return {indexed[left].second, indexed[right].second};
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }
    throw invalid_argument("No two sum solution found");
}

vector<int> TwoSumArrayHashTable(vector<int>& nums, int target) {
    unordered_map<int, int> map;
    for (int i = 0; i < (int)nums.size(); i++) {
        int complement = target - nums[i];
        if (map.contains(complement)) {
            return {map[complement], i};
        }
        map[nums[i]] = i;
    }
    throw invalid_argument("No two sum solution found");
}