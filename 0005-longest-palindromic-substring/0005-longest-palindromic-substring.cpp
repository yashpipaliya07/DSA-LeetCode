class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        string res = "";
        for (int mid=0;mid<n;mid++){
            int i=0;
            while( mid-i>=0 && mid+i<n && s[mid-i]==s[mid+i] ){
                string peli = s.substr(mid-i,(mid+i)-(mid-i)+1);
                if(peli.size()>res.size()) res = peli;
                i++;
            }
            
            i=0;
            while(mid-i>=0 && mid+i+1<n && s[mid-i]==s[mid+i+1]){
                string peli = s.substr(mid-i,(mid+i+1)-(mid-i)+1);
                if(peli.size()>res.size()) res = peli;
                i++;
            }
        }

        return res;
    }
};