class Solution {
public:
    int romanToInt(string s) {
        int ans = 0;
        int count = 0;

        for(int i = 0; i < s.length(); i++) {
            count = 1;

            while(i + 1 < s.length() && s[i] == s[i + 1]) {
                count++;
                i++;
            }

            int val = 0;

            if(s[i] == 'I')
                val = 1;
            else if(s[i] == 'V')
                val = 5;
            else if(s[i] == 'X')
                val = 10;
            else if(s[i] == 'L')
                val = 50;
            else if(s[i] == 'C')
                val = 100;
            else if(s[i] == 'D')
                val = 500;
            else if(s[i] == 'M')
                val = 1000;

            if(i + 1 < s.length() && val < 
                (s[i + 1] == 'I' ? 1 :
                 s[i + 1] == 'V' ? 5 :
                 s[i + 1] == 'X' ? 10 :
                 s[i + 1] == 'L' ? 50 :
                 s[i + 1] == 'C' ? 100 :
                 s[i + 1] == 'D' ? 500 : 1000)) {
                ans -= count * val;
            }
            else {
                ans += count * val;
            }
        }

        return ans;
    }
};