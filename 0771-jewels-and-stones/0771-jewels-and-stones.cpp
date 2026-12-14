class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int n1 = jewels.length();
        int n2 = stones.length();

        int count = 0;

        // i want to pick 0 index of jewels to make iteration in stones for count

        for(int i=0; i<n1; i++)
        {
            for(int j=0; j<n2; j++)
            {
                if(stones[j] == jewels[i])
                {
                    count++;
                }
            }
        }
        return count;
    }
};