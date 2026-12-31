class Solution {
public:

   void lc(string digits, std::unordered_map<int,string>& hmap, int idx, string& s, vector<string>&v1, int n)
   {
      if(s.length() == digits.length())
      {
        v1.push_back(s);
        return;
      }
      else
      {
        n = hmap[digits[idx]-'0'].length();
        for(int j = 0; j < n; j++)
        {
            s += hmap[digits[idx]-'0'][j];
            lc(digits,hmap,idx+1,s,v1,n);
            s.pop_back();
        }
      }

   }

   
    
    vector<string> letterCombinations(string digits) 
    {

        std::unordered_map<int,string>hmap;
        hmap[2] = "abc";
        hmap[3] = "def";
        hmap[4] = "ghi";
        hmap[5] = "jkl";
        hmap[6] = "mno";
        hmap[7] = "pqrs";
        hmap[8] = "tuv";
        hmap[9] = "wxyz";
        int k = 0;
        vector<string>v1;
        string s = "";
        int n = hmap[digits[0]-'0'].length();
        std::cout<<"n:"<<n<<"\n";
        //for(int i = 0; i < digits.length(); i++)
        //{
            for(int k = 0; k < n; k++)
            {
               s += hmap[digits[0]-'0'][k];
               cout<<"S"<<s<<"\n";
               
               lc(digits,hmap,1,s,v1,n);
               s.pop_back();
            }
        //}

        return v1;
        
    }
};
