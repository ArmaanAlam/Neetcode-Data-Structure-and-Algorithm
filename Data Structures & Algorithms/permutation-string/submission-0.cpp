class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int n = s1.length();
        int m = s2.length();

        if (n > m) return false;

        vector<int> str1(26, 0);
        vector<int> str2(26, 0);

        for (int i = 0; i < n; i++) {
            str1[s1[i] - 'a']++;
            str2[s2[i] - 'a']++;
        }

        int match = 0;

        for (int i = 0; i < 26; i++) {
            if (str1[i] == str2[i]) {
                match++;
            }
        }

        int left = 0;

        for (int right = n; right < m; right++) {

            if (match == 26) return true;

            int index = s2[right] - 'a';
            str2[index]++;
            if (str2[index] == str1[index]) {
                match++;
            }
            else if (str2[index] == str1[index] + 1) {
                match--;
            }

            index = s2[left] - 'a';
            str2[index]--;
            if (str2[index] == str1[index]) {
                match++;
            }
            else if (str2[index] == str1[index] - 1) {
                match--;
            }
            left++;
        }

        return match == 26;
    }
};