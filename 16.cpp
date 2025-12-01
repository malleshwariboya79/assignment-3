// Minimum Platforms Problem: Given arrival and departure times, find the minimum
// number of platforms needed using sorting and two-pointer approach.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minPlatforms(vector<int> arr, vector<int> dep) {
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    int i = 0, j = 0, platforms = 0, maxPlatforms = 0;
    int n = arr.size();

    while (i < n && j < n) {
        if (arr[i] <= dep[j]) {
            platforms++;
            maxPlatforms = max(maxPlatforms, platforms);
            i++;
        } else {
            platforms--;
            j++;
        }
    }
    return maxPlatforms;
}

int main() {
    vector<int> arrival = {900, 940, 950, 1100, 1500, 1800};
    vector<int> departure = {910, 1200, 1120, 1130, 1900, 2000};

    int result = minPlatforms(arrival, departure);
    cout << "Minimum Platforms Needed: " << result << endl;
}