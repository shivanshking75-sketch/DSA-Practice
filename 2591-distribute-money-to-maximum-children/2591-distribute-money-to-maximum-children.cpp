class Solution {
public:
    int distMoney(int money, int children) {
        int cnt = 0;
        if(money>children*8) return children-1;
        if(money == children*8) return children;
        if(money<children) return -1;
        if(money<8) return 0;
        while(money >= children){
            money -= 8;
            cnt++;
            children--;
        }
        if(children==0 && money== -4) return cnt-2;
        return cnt -1;
        
    }
};