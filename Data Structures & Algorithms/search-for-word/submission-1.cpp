class Solution {
public:

    bool ws(vector<vector<char>>& board, string word,vector<vector<int>>& matrix, int i, int j, int k)
    {
        if(k == word.length())
        {
            return true;
        }
        else
        {
            if((i-1) >= 0)
            {
                if(board[i-1][j] == word[k])
                {
                    if(matrix[i-1][j] == 0)
                    {
                        matrix[i-1][j] = 1;
                        if(ws(board,word,matrix,i-1,j,k+1))
                        {
                           return true;
                        }
                        matrix[i-1][j] = 0;
                    }
                }
            }

            if((j-1) >= 0)
            {
                if(board[i][j-1] == word[k])
                {
                    if(matrix[i][j-1] == 0)
                    {
                        matrix[i][j-1] = 1;
                        if(ws(board,word,matrix,i,j-1,k+1))
                        {
                           return true;
                        }
                        matrix[i][j-1] = 0;
                    }
                }
            }

            if((i+1) <= board.size()-1)
            {
                if(board[i+1][j] == word[k])
                {
                    if(matrix[i+1][j] == 0)
                    {
                        matrix[i+1][j] = 1;
                        if(ws(board,word,matrix,i+1,j,k+1))
                        {
                           return true;
                        }
                        matrix[i+1][j] = 0;
                    }
                }
            }


            if((j+1) <= board[0].size()-1)
            {
                if(board[i][j+1] == word[k])
                {
                    if(matrix[i][j+1] == 0)
                    {
                        matrix[i][j+1] = 1;
                        if(ws(board,word,matrix,i,j+1,k+1))
                        {
                           return true;
                        }
                        matrix[i][j+1] = 0;
                    }
                }
            }


        }
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) 
    {

        int k = 0;
        vector<vector<int>>matrix;
        matrix.resize(board.size());
        for(int i = 0; i < board.size(); i++)
        {
            matrix[i].resize(board[0].size());
        }
        int m = board.size();
        int n = board[0].size();
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(board[i][j] == word[k])
                {
                    if(matrix[i][j] == 0)
                    {
                      matrix[i][j] = 1;
                      if(ws(board,word,matrix,i,j,k+1))
                      {
                        return true;
                      }
                    
                      matrix[i][j] = 0;
                    }
                }
            }
        }

        return false;
        
    }
};
