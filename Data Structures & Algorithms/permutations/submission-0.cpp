class Solution {
public:
    void permutations(vector<int>& nums, vector<int>& v1, vector<vector<int>>& v2,vector<int>& visited)
    {
        if(nums.size() == v1.size())
        {
            v2.push_back(v1);
        }
        else
        {
            for(int i = 0; i < nums.size(); i++)
            {
                if(visited[i] == 0)
                {
                    v1.push_back(nums[i]);
                    visited[i] = 1;
                    permutations(nums,v1,v2,visited);
                    v1.pop_back();
                    visited[i] = 0;
                }
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) 
    {
        vector<int>v1;
        vector<int>visited;
        vector<vector<int>>v2;
        visited.resize(nums.size());
        permutations(nums,v1,v2,visited);
        return v2;
        
    }
};
