class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        int i;
        for(i=0;i<bulbs.size();i++)
        {
            if(mpp.find(bulbs[i])==mpp.end())
            {
                mpp[bulbs[i]]=1;
            }
            else
            {
                if(mpp[bulbs[i]]==0)
                {
                    mpp[bulbs[i]]=1;
                }
                else
                {
                    mpp[bulbs[i]]=0;
                }
            }
        }
        vector<int>ans;
        for(auto it:mpp)
        {
            if(it.second==1)
            {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};