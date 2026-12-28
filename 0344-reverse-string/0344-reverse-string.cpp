class Solution {
public:
    void swap(vector<char> &s,int i,int j)
    {
        char temp;
        temp=s[i];
        s[i]=s[j];
        s[j]=temp;
    }
    void reverseString(vector<char>& s) {
        int n=s.size();
        int i=0,j=n-1;
        while(i<=j)
        {
            swap(s,i,j);
            i++;
            j--;
        }
        
    }
};