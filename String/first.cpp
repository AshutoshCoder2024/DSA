class Solution {
public:


       void find_lps(string needle ,vector<int>&lps)
       {
        int pre=0,suf=1;
        while(suf<needle.size())
        {
            if(needle[pre]==needle[suf])
            {
                lps[suf]=pre+1;
                pre++,suf++;
            }
            else if(pre==0)
            {
                lps[suf]=0;
                suf++;
            }
            else
            {
                pre=lps[pre-1];
            }
        }
    }

    int strStr(string haystack, string needle) {
       
        vector<int>lps(needle.size(),0);
        find_lps(needle,lps);

        int first=0,second=0; /* here first is use for pointing haystack and 
        second is use to point needle */
        
        while(second<needle.size() && first<haystack.size())
        {   
            // match 
            if(haystack[first]==needle[second])
            {
                first++,second++;
            }
            // not match 
            
            else if(second==0)
            {
                first++;
            }
            else
            {
                second=lps[second-1];
            }

        }
        if(second==needle.size())
        return first-second;
