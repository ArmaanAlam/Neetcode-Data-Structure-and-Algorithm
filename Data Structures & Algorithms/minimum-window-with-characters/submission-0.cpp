class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char, int> str;
        unordered_map<char, int> ttr;

        for(char ch : t) {
            ttr[ch]++;
        }

        int need = ttr.size();
        int have = 0;

        int minlen = INT_MAX;
        int start = 0;

        int left = 0;

        for(int right = 0; right < s.size(); right++) {

            char ch = s[right];
            str[ch]++;

            if(ttr.find(ch) != ttr.end() &&
               str[ch] == ttr[ch]) {
                have++;
            }

            while(have == need) {

                if(right - left + 1 < minlen) {
                    minlen = right - left + 1;
                    start = left;
                }

                char leftChar = s[left];
                str[leftChar]--;

                if(ttr.find(leftChar) != ttr.end() &&
                   str[leftChar] < ttr[leftChar]) {
                    have--;
                }

                left++;
            }
        }

        if(minlen == INT_MAX) {
            return "";
        }

        return s.substr(start, minlen);
    }
};