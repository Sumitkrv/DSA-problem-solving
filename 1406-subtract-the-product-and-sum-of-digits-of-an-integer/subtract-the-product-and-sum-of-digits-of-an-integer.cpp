class Solution {
public:
    int subtractProductAndSum(int n) {
        int prdct=1;
        int sum=0;
        while(n>0){
            int l=n%10;
            prdct*=l;
            sum+=l;
            n=n/10;
        }
        return prdct-sum;

    }
};