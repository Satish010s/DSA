class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans=s.size();
        for(int i=0;i<s.size();i++){
            int nextIdx=s.size()-i-1;
            if(s[i]==s[nextIdx]){
                ans=min({ans,i,nextIdx});
            }
        }
        return ans==s.size() ? -1:ans;
    }
};