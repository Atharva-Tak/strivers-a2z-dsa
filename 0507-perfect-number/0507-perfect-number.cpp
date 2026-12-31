class Solution {
public:
    bool checkPerfectNumber(int num) {
        int i=1;
        int sum = 0;
        for(; i<=num/2; i++)
            if(num%i == 0)
                sum+=i;
        if(sum == num)
            return true;
        return false;
    }
};