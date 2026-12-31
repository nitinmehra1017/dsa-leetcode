class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int high = 0;
        int low = 0;
        int res = INT_MIN;
        int n = fruits.size();
        unordered_map<int,int>totalFruit;
        for(high =0; high <n; high++)
        {
            totalFruit[fruits[high]]++;
            while(totalFruit.size() > 2)
            {
                totalFruit[fruits[low]] --;
                if(totalFruit[fruits[low]] == 0)
                totalFruit.erase(fruits[low]);
                low++;
            }
            int len = high - low +1;
            res = max(res,len);
        }
        return res;
        
    }
};