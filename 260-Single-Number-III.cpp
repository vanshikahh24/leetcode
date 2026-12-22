class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int ans =0;
        int group1=0;
        int group2=0;
        for(int i = 0; i<nums.size();i++)
        {
            ans = ans ^ nums[i];
        } 
        int bitposition = 0;
          for(int j =0;j<32;j++)
    {
        if(ans&(1<<j))
        {
            bitposition = (1<<j);
            break;
        }
        
    }
    for(int i =0;i<nums.size();i++)
    {
        if(nums[i]&bitposition) group1 = group1 ^ nums[i];
        else group2 = group2 ^ nums[i];
    }
    return{group1, group2};
    }
};