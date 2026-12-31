class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int high = 0;
        int low = 0;
        int n = s.size();
        int res = INT_MIN;
        unordered_map<char,int>lengthOfLongestSubstring;
        for(high = 0; high <n ;high++)
        {
            lengthOfLongestSubstring[s[high]]++;
            int k = high-low+ 1;
            while(lengthOfLongestSubstring.size() < k)
            {
            lengthOfLongestSubstring[s[low]]--;
            if(lengthOfLongestSubstring[s[low]] == 0)
            lengthOfLongestSubstring.erase(s[low]);
                low++;
                k = high -low +1;

            }
            int len = high - low +1;
            res = max(res,len);       
        }
       if(res==INT_MIN)
       return 0;
       return res;
    }
};