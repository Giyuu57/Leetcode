
#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

int lengthOfLongestSubstring(string s) {
    unordered_set<char> st;

    int left = 0;
    int maxLen = 0;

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
    string s;

    cout << "Enter a string: ";
    cin >> s;

    int result = lengthOfLongestSubstring(s);

    cout << "Length of longest substring without repeating characters: "
         << result << endl;

    return 0;
}
