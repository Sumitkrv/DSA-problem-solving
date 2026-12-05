class Solution {
public:
    int lastRemaining(int n) {
        int head = 1;
        int step = 1;
        int remaining = n;
        bool flag = true;

        while(remaining > 1) {

            if(flag || remaining % 2 == 1) {
                head += step;
            }

            remaining /= 2;
            step *= 2;
            flag = !flag;
        }

        return head;
    }
};