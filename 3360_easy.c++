class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10)
        {
            return false;
        }
        if(n==10)
        {
            return true;
        }
        int count=10;
        int alice=1;
        while(n>=count)
        {
            n-=count;
            alice=1-alice;
            count-=1;
        }
        if(alice==0)return true;
        else{
            return false;
        }

        
    }
};
