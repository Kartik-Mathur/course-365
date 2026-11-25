#define cameraNahiLaga 0
#define cameraLagaHai 1
#define underVigilance 2
#define node TreeNode

class Solution {
public:
	int cameraCount = 0;

	int solve(node* root){
		if(!root){
			// because root nahi hai toh na waha par camera lagane ki need hai
			// We will not put any vigilance on NULL, toh maanlo vo already vigilance mei hai
			return underVigilance;
		}

		int left = solve(root->left);
		int right = solve(root->right);

		if(left == cameraNahiLaga or right == cameraNahiLaga){
			cameraCount++; // Root node par camera lagana padega
			return cameraLagaHai;
		}
		else if(left == cameraLagaHai or right == cameraLagaHai){
			// bacho par camera laga hai toh root underVigilance hai
			return underVigilance;
		}
		else{
			// bachta yeh hi hai option bas
			return cameraNahiLaga;
		}
	}

    int minCameraCover(node* root) {
    	int ans = solve(root);
    	
    	if(ans == cameraNahiLaga) cameraCount++;
    	return cameraCount;

    }
};













