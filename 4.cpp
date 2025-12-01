// Next Greater Element: For each element in an array, find the next greater element to
// its right using a stack.

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreaterElement(const vector<int>& nums) {
    int n = nums.size();
    vector<int> nge(n, -1);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= nums[i]) {
            st.pop();
        }
        if (!st.empty()) {
            nge[i] = st.top();
        }
        st.push(nums[i]);
    }
    return nge;
}

int main() {
    vector<int> nums = {4, 5, 2, 25, 7, 8};
    vector<int> result = nextGreaterElement(nums);

    cout << "Next Greater Elements:\n";
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " -> " << result[i] << "\n";
    }
}