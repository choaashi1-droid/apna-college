class Solution {
public:
    bool isPalindrome(int x) {
        int digit = x;
       
        long long rev = 0;
        while(x>0)
        {
            int news = x%10;
            rev = rev*10 + news;
            x = x/10;
        }
        return (rev == digit);
        
    }
};