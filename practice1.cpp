#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    long long validSubstringCount(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        
        if (m > n) return 0;  // If word2 is longer than word1, no valid substrings exist.
        
        // Frequency counts for word2
        vector<int> freq_word2(26, 0);
        for (char c : word2) {
            freq_word2[c - 'a']++;
        }
        
        // Sliding window to maintain frequency count for substrings of word1
        vector<int> freq_word1(26, 0);
        long long validSubstrings = 0;
        
        // Initialize the first window of size `m`
        for (int i = 0; i < m; i++) {
            freq_word1[word1[i] - 'a']++;
        }
        
        // Check if the first window is a valid substring
        if (isValid(freq_word1, freq_word2)) {
            validSubstrings++;
        }
        
        // Sliding window across word1
        for (int i = m; i < n; i++) {
            // Remove the character going out of the window
            freq_word1[word1[i - m] - 'a']--;
            
            // Add the new character coming into the window
            freq_word1[word1[i] - 'a']++;
            
            // Check if the current window is a valid substring
            if (isValid(freq_word1, freq_word2)) {
                validSubstrings++;
            }
        }
        
        return validSubstrings;
    }

private:
    // Helper function to check if the frequency of the current window matches or exceeds word2's frequency
    bool isValid(const vector<int>& freq_word1, const vector<int>& freq_word2) {
        for (int i = 0; i < 26; i++) {
            if (freq_word1[i] < freq_word2[i]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution solution;
    
    // Example test case 1
    string word1 = "bcca";
    string word2 = "abc";
    cout << "Output: " << solution.validSubstringCount(word1, word2) << endl;  // Expected: 1
    
    // Example test case 2
    word1 = "abcabc";
    word2 = "abc";
    cout << "Output: " << solution.validSubstringCount(word1, word2) << endl;  // Expected: 10
    
    // Example test case 3
    word1 = "abcabc";
    word2 = "aaabc";
    cout << "Output: " << solution.validSubstringCount(word1, word2) << endl;  // Expected: 0
    
    return 0;
}
