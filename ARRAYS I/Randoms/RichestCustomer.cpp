/*
i = amount
j = account 

max_wealth
current_wealth

*/
class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {

        int max_ammount;
        
     for(int i = 0; i < accounts.size(); i++)
     {
        int sum = 0;
        for(int j = 0; j < accounts[i].size(); j++)
            {
                sum+= accounts[i][j];
            }
            max_ammount = max(max_ammount, sum);
     }
    return max_ammount;
    }
};