class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int ans = 0;
        int sign = 1;

        while(i < s.length() && s[i] == ' '){
            i++;
        }
        if(s[i] == '-'){
            sign = -1;
            i++;
        } else if(s[i] == '+'){
            i++;
        }

        while(i < s.length() && s[i] >= '0' && s[i] <= '9'){
            int digit = s[i] - '0';
            if(ans > (INT_MAX - digit) / 10){
                if(sign == - 1){
                    return INT_MIN;
                } else{
                    return INT_MAX;
                }
            }
            ans *= 10;
            ans += digit; 
            i++;
        }
        return ans * sign;
    }
};