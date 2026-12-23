class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> row[9];
        unordered_set<char> col[9];
        unordered_set<char> box[9];
        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[0].size();j++)
            {
                if(board[i][j]=='.')
                continue;
                else if(row[i].find(board[i][j]) != row[i].end())
                {   
                    return false;
                }
                else if(row[i].find(board[i][j])==row[i].end())
                {
                    row[i].insert(board[i][j]);
                }
            }
        }
        for(int j=0;j<board[0].size();j++)
        {
            for(int i=0;i<board.size();i++)
            {
                if(board[i][j]=='.')
                continue;
                else if(col[j].find(board[i][j]) != col[j].end())
                {   
                    return false;
                }
                else if(col[j].find(board[i][j])==col[j].end())
                {
                    col[j].insert(board[i][j]);
                }
            }
        }


        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[0].size();j++)
            {
                int boxindex;
                boxindex = (i/3)*3 + (j/3);
                if(board[i][j]=='.')
                continue;
                else if(box[boxindex].find(board[i][j])!=box[boxindex].end())
                {
                    return false;
                }
                else if(box[boxindex].find(board[i][j])==box[boxindex].end())
                {
                    box[boxindex].insert(board[i][j]);
                }
            }
        }

        return true;
    }
};
