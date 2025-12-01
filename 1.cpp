// Two Sum using Hashing: Given a vector of integers and a target, find all unique pairs
// whose sum equals the target using unordered map.

#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

vector<pair<int,int>> twoSumAllPairs(const vector<int>& nums, int target) {
    unordered_map<int, int> mp;   // value → frequency
    set<pair<int,int>> result;    // to store unique sorted pairs

    for (int num : nums) {
        int complement = target - num;

        if (mp[complement] > 0) {
            // Store pair in sorted order to avoid duplicates
            int a = min(num, complement);
            int b = max(num, complement);
            result.insert({a, b});
        }
        mp[num]++;  // increase frequency
    }

    return vector<pair<int,int>>(result.begin(), result.end());
}

int main() {
    vector<int> nums = {2, 7, 11, 15, 7, -2, 9, 1};
    int target = 9;

    vector<pair<int,int>> pairs = twoSumAllPairs(nums, target);

    cout << "Pairs that sum to " << target << ":\n";
    for (auto &p : pairs) {
        cout << "(" << p.first << ", " << p.second << ")\n";
    }
}