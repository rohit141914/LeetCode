class Solution {
public:
    int sol(int n, vector<int>& startPos, string s){
        int h=startPos[0];
        int v=startPos[1];
        int ans=0;
        for(char a:s){
            if(a=='U'){
                if(h==0) return ans;
                ans++;
                h--;
            }
            else if(a=='D'){
                if(h==n-1) return ans;
                ans++;
                h++;
            }
            else if(a=='L'){
                if(v==0) return ans;
                ans++;
                v--;
            }
            else{
                if(v==n-1) return ans;
                ans++;
                v++;
            }
        }
        return ans;
    }
    vector<int> executeInstructions(int n, vector<int>& startPos, string s) {
        vector<int>res;
        int l=s.size();
        for(int i=0;i<l;i++){
            res.push_back(sol(n, startPos, s.substr(i,l-i)));
        }
        return res;
    }
};