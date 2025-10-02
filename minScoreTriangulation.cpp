class Solution {
public:
    int memo[51][51];
    int solve(vector<int>& values, int i, int j){

        if(j - i + 1 < 3){
            return 0;
        }
        
        if(memo[i][j] != -1){
            return memo[i][j];
        }

        int result = INT_MAX;

        for(int k = i + 1; k < j; k++){
            int wt = values[i] * values[j] * values[k]
                     + solve(values, i, k)
                     + solve(values, k, j);
            result = min(wt, result);
        }
        memo[i][j] =  result;
        return memo[i][j];
    }
    int minScoreTriangulation(vector<int>& values) {
        
        int  n = values.size();
        memset(memo, -1, sizeof(memo));
        return solve(values, 0, n - 1);
    }
};
