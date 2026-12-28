class Solution {
public:
    void combination(vector<int>& candidates, vector<int>& v1, vector<vector<int>>& v2, int& sum, int target, int index)
    {
        if(sum == target)
        {
            v2.push_back(v1);
            return;
        }
        else if(sum < target)
        {
            
            for(int i = index; i < candidates.size(); i++)
            {
                if((i > index) && (candidates[i] == candidates[i-1]))
                {  
                  
                    continue;
                }

                sum += candidates[i];
                v1.push_back(candidates[i]);
                combination(candidates,v1,v2,sum,target,i+1);
                v1.pop_back();
                sum = sum - candidates[i];
            }
        }
        return;
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) 
    {
        vector<int>v1;
        vector<vector<int>>v2;
        int sum = 0;
        int index = 0;
        sort(candidates.begin(), candidates.end());
        combination(candidates,v1,v2,sum,target,index);
        return v2;

        
    }
};
