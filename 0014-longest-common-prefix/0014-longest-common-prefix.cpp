class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int i;
        int row=strs.size();
        int col=INT_MAX;
        for(i=0;i<row;i++)
        {
            int len=strs[i].size();
            col=min(col,len);
        }
        int j;
        string temp="";
        if(strs.size()==1)
        {  temp=strs[0];
            return temp;
        }
        for(j=0;j<col;j++)
        {      bool valid=true;
               char check=strs[0][j];
            for(i=1;i<row;i++)
            {
                if(check!=strs[i][j])
                {
                    valid=false;
                    return temp;
                }
              
            }
            if(valid)
            {
                temp.push_back(strs[i-1][j]);
            }
        }
        return temp;
        
    }
};