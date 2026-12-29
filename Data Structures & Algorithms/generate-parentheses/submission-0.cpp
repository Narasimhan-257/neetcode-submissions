class Solution {
public:
    void Generate(string& s, vector<string>&v1, int& open, int& close, int n)
    {
        if((open == n) && (close == n))
        {
            v1.push_back(s);
            return;
        }
        else
        {
           // while((open < n) && (close < n))
            //{
                if((close < n) && (close < open))
                {
                    s.push_back(')');
                    close++;
                    Generate(s,v1,open,close,n);
                    s.pop_back();
                    close--;
                    // s.push_back('(');
                    // Generate(s,v1,open,close,n);
                    // s.pop_back();
                    // open--;
                }
                if(open < n)
                {
                    s.push_back('(');
                    open++;
                    Generate(s,v1,open,close,n);
                    s.pop_back();
                    open--;
                }
            //}
        }
    }
    vector<string> generateParenthesis(int n) 
    {
        string s1 = "";
        vector<string>v1;
        int open = 0;
        int close = 0;
        Generate(s1,v1,open,close,n);
        return v1;
  

        
    }
};
