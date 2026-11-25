class Solution {
public:
	vector< vector<string> > ans;
	bool isPalindrome(string &s){
		int i = 0, j = s.size() - 1;
		while(i<j){
			if(s[i] != s[j]){
				return false;
			}

			i++;
			j--;
		}

		return true;
	}

	void solve(string s, vector<string> &temp){
		if(s == ""){
			ans.push_back(temp);
			return;
		}

		for (int len = 1; len <= s.size(); ++len)
		{
			string x = s.substr(0,len);
			string rs = s.substr(len);

			if(isPalindrome(x)){
				temp.push_back(x);
				solve(rs, temp);
				temp.pop_back();
			}
		}
	}

    vector<vector<string>> partition(string s) {
        vector<string>  x;

        solve(s, x);

        return ans;
    }
};