class Solution {
public:
    bool judgeCircle(string moves) {
        int v=0;
        int h=0;
        for(auto a:moves){
            if(a=='U') v++;
            else if(a=='D') v--;
            else if(a=='R') h++;
            else h--;
        }
        return v==0 && h==0;
    }
};