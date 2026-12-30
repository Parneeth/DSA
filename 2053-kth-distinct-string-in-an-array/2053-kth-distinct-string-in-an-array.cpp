class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        vector<string>ans;
        int i;
        for(i=0;i<arr.size();i++)
        {
            mpp[arr[i]]++;
        }
        for(i=0;i<arr.size();i++)
        {
            if(mpp[arr[i]]==1)
            {
                ans.push_back(arr[i]);
            }
        }
        if(ans.size()<k)
        {
            return "";
        }
        return ans[k-1];
    }
};