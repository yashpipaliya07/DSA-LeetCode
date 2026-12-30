class Solution {
public:
    int beautySum(string s) {
       int n = s.size();
       int total=0;
       for(int i=0;i<n;i++){
        unordered_map<char,int> mpp;
        for(int j=i;j<n;j++){
            mpp[s[j]]++;
            int maxi = max_element(mpp.begin(),mpp.end(),[](const auto &a, const auto &b){return a.second < b.second;})->second;
            int mini = min_element(mpp.begin(),mpp.end(),[](const auto &a, const auto &b){return a.second < b.second;})->second;

            int beauty=maxi-mini;
            total+=beauty;
        }
        
       } 
       return total;
    }
};