class Solution {
public:
    int maxVowels(string s, int k) {
        int n = s.size();
        int low = 0;
        int high = k - 1;
        int cnt = 0;
        string vowels = "aeiou";

        // 1. Pehli window (0 se k-1) ke vowels count karo
        for (int i = low; i <= high; i++) {
            if (vowels.find(s[i]) != string::npos) {
                cnt++;
            }
        }

        int maxCnt = cnt;

        // 2. Window ko slide karo
        while (high < n) {
            low++;
            high++;

            if (high == n) {
                break;
            }

            // Left se jo character bahar nikla
            if (vowels.find(s[low - 1]) != string::npos) {
                cnt--;
            }

            // Right se jo naya character andar aaya
            if (vowels.find(s[high]) != string::npos) {
                cnt++;
            }

            maxCnt = max(maxCnt, cnt);
        }

        return maxCnt;
    }
};
