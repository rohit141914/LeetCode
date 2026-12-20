class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int c=0;
        int unscore=0;
        for(auto a:moves){
            if(a=='L') c--;
            else if(a=='R') c++;
            if(a=='_')unscore++;
        }
        c=abs(c);
        return c+unscore;
    }
};