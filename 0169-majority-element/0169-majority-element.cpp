class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int i;
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(i=0;i<n;i++)
        {
            mpp[nums[i]]++;
        }
        int element=INT_MIN;
        for(auto it:mpp)
        {
            if(it.second>n/2)
            {
                 element=it.first;
                 break;
            }
        }
        return element;
    }
};