class Solution {
public:
	int solve(vector<int>& price,int i,int end, vector<int> &dp){
		// base case
		if(i > end){
			return 0;
		}

		if(dp[i] != -1) return dp[i];

		// recursive case
		int op1 = price[i] + solve(price, i+2, end, dp);
		int op2 = 0        + solve(price, i+1, end, dp);

		return dp[i] = max(op1, op2);
	}
    
    int rob(vector<int>& price) {
    	int n = price.size();
    	vector<int> dp (n+1, -1);
    	vector<int> dp1(n+1, -1);

        if(n == 1) return price[0];
    	// suppose we have c0 c1 c2 c3 c4 c5 c6 . . . . cn-3 cn-2 cn-1

    	// Option 1: c0 c1 c2 c3 c4 c5 c6 . . . . cn-3 cn-2
    	int op1 = solve(price, 0, n-2, dp);
    	// Option 2:    c1 c2 c3 c4 c5 c6 . . . . cn-3 cn-2 cn-1
    	int op2 = solve(price, 1, n-1, dp1);

    	return max(op1, op2);
    }
};