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
                k--;
            }
            if(k==0)
            {
                return arr[i];
            }
        }
        return "";
    }
};