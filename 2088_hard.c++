class Solution {
public:
   int solve(vector<vector<int>>grid)
   {
    //in reverse pyramind we observe a pattern of making pyramid how small small pyramids contributing to big pyramind and how height depends on the number of pyramind it have.
    int rows=grid.size();
    int cols=grid[0].size();
    int result=0;
    for(int i=1; i<rows; i++)
    {
        for(int j=1; j<cols-1; j++)
        {
            if(grid[i][j] && grid[i-1][j])
            {
                grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
                result+=grid[i][j]-1;

            }
        }
    }
    return result;
   }
    int countPyramids(vector<vector<int>>& grid) {
        int result=solve(grid);
        reverse(begin(grid),end(grid));
        result+=solve(grid);
        return result;
        
    }
};
