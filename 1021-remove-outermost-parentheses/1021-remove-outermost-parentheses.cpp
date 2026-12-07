class Solution {
public:
    string removeOuterParentheses(string s) {
    //    stack<char> ss;
    //    string res="";
    //    int n = s.size();
    //    int sum = 1;
    //    string x="";
    //    for(int i=1;i<n;i++){
            
    //         if(s[i]=='(') {
    //             sum++;
    //             if(sum!=0){
    //             x+=s[i];
    //             }
    //             else{
    //                 i++;
    //                 sum=1;
    //                 res+=x;
    //                 x="";
    //             }
    //         }
    //         else if(s[i]==')'){
    //             sum--;
    //             if(sum!=0){
    //             x+=s[i];
    //             }
    //             else{
    //                 i++;
    //                 sum=1;
    //                 res+=x;
    //                 x="";
    //             }
    //         }
            

    //    }
       
    //    return res;

    string res="";
    int n = s.size();
    int sum=0;
    for (int i=0;i<n;i++){
        if(s[i]=='('){
            if(sum!=0){
                res+=s[i];
            }
            sum++;
        }
        else if(s[i==')']){
            sum--;
            if(sum!=0){
                res+=s[i];
            }
            
        }
    }
    return res;
    }
};