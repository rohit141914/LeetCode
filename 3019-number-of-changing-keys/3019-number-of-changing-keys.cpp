class Solution {
public:
    int countKeyChanges(string s) {
        int l=s.size();
        int ans=0;
        for(int i=1;i<l;i++){
            if(tolower(s[i-1])!=tolower(s[i])) ans++;
        }
        return ans;
    }
};