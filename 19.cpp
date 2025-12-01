// Longest Substring Without Repeating Characters: Find the length of the longest
// substring without repeating characters using a sliding window and unordered set<char>.

#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int longestSubstring(string s) {
    unordered_set<char> st;
    int left = 0, maxLen = 0;

    for (int right = 0; right < s.length(); right++) {
        while (st.count(s[right])) {
            st.erase(s[left]);
            left++;
        }
        st.insert(s[right]);
        maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
}

int main() {
    string s = "abcabcbb";
    int result = longestSubstring(s);
    cout << "String: " << s << endl;
    cout << "Longest substring length without repeating characters: " << result << endl;
}