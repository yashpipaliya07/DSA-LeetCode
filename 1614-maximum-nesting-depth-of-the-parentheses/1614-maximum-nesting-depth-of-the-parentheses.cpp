class Solution {
public:
    int maxDepth(string s) {
      int dep=0;
      int mx=0;
      int n=s.size();
      for(int i=0;i<n;i++){
        if(s[i]=='('){
            dep++;  
            mx=max(mx,dep);
        }
        
        
        else if(s[i]==')') {
            dep--;
        }
      }  
      return mx;
    }
};