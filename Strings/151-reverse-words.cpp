#include <string>
#include <vector>
using namespace std;

// Reconstruction of the initial accepted approach.
// O(n) time, O(n) auxiliary space.
class Solution {
public:
    string reverseWords(string s) {
        vector<string> arr(s.size());
        vector<string> arr2(s.size());
        vector<string> result(s.size());
        string word = "";
        string word1 = "";
        int j = 0;
        for (int i = 0; i < s.size(); i++) {
            arr[i] = s[i];
            if (s[i] != ' ') {
                result[j] += arr[i];
            } else if (i - 1 < 0 || s[i - 1] == ' ') {
                continue;
            } else {
                j++;
                result[j] = ' ';
                j++;
            }
        }
        for (int i = 0; i < result.size(); i++) {
            word += result[result.size() - 1 - i];
        }
        if (word[0] == ' ') {
            word1 = word.substr(1, result.size() - 1);
            return word1;
        } else {
            return word;
        }
    }
};
