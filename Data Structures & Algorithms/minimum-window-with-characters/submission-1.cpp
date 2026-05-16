class Solution {
public:
    string minWindow(string s, string t) {
       if(s.empty() || t.empty() || s.length()<t.length())
       {
          return "";
       }
       vector<int>map(128,0);
       int count=t.length();
       int start=0,end=0,minlength=INT_MAX,start_index=0;
       for(char c:t)
       {
          map[c]++;
       }
       while(end<s.length())
       {
          if(map[s[end++]]-->0)
          {
            count--;
          }
          while(count==0)
          {
            if((end-start)<minlength)
            {
                start_index=start;
                minlength=end-start;
            }
            if(map[s[start++]]++==0)
            {
                count++;
            }
          }
       }
       return minlength==INT_MAX?"":s.substr(start_index,minlength);
    }
};
