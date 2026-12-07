class Solution {
public:
    int myAtoi(string s) {
        // int x = 0;
        // bool n = false;
        // bool p = false;
        // for (int i = 0; i < s.size(); i++) {
        //     if (s[i] == ' ' && !p)
        //         continue;
        //     if (s[i] == '-' && !p) {
        //         n = true;
        //         p = true;
        //         continue;
        //     }
        //     if (s[i] == '+' && !p) {
        //         p = true;
        //         continue;
        //     }
        //     if (s[i] >= '0' && s[i] <= '9') {
        //         p = true;
        //         if (x > (INT_MAX - (s[i] - '0')) / 10) {
        //             return n ? INT_MIN : INT_MAX;
        //         }
        //         x = x * 10 + (s[i] - '0');
        //     } else {
        //         break;
        //     }
        // }

        // if (n)
        //     x = x * (-1);

        // return x;
        int n = s.size();
        int sign=1;
        long long res=0;
        int i=0;
        while(s[i]==' ' && i<n) i++;

        if(i<n && (s[i]=='+'||s[i]=='-')){
            if(s[i]=='-') sign=-1;
            i++;
        }
        
        while(i<n && s[i]>='0' && s[i]<='9'){
                int dig = s[i]-'0';
                res = res*10+dig;
                if(res*sign>=INT_MAX) return INT_MAX;
                else if(res*sign<=INT_MIN) return INT_MIN;
                i++;
            }

        return res*sign;
    }
};