class Solution {
public:
    bool canAliceWin(int n) {
        bool alice = true;
        int a = 10;
        while(n>=0){
            n-=a;
            a--;
            alice = !alice;
        }
        return alice;
    }
};