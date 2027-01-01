class Solution {
public:
    int addDigits(int num) {
        int result = 0;
        while(num >= 0)
        {
            if(num >= 10)
            {
                int lastdigit = num % 10;
                num = num / 10;
                num = num + lastdigit;
            }
            else 
            {
                result = num;
                break;
            }

        }
        return result;
    }
};