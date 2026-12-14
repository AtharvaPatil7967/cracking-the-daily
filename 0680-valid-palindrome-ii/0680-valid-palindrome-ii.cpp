class Solution {
public:

    bool ispallidrome(const string& s, int left, int right)
    {
        while(left < right)
        {
            if(s[left] != s[right])
            {
                return false;
            }

            left++;
            right--;
        }
        return true;
    }
    
    bool validPalindrome(string s)
    {
        int n = s.length(); 
        int i = 0;
        int j = n - 1;

        while(i < j)
        {
            if(s[i] == s[j])
            {
                i++;
                j--;
            }
            else
            {
                return ispallidrome(s, i+1, j) || ispallidrome(s, i, j-1);
            }
        }
        return true;
    }
};