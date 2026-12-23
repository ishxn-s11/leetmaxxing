/*
Brute Force

Maintain cnt=0
Traverse All Edges
If The Current Vertex Matches Either End Of An
Edge => cnt++
Store cnt

Time Complexity: O(V*E)
Space Complexity: O(V)
*/

class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int n=matrix.size();
        vector<int>ans(n,0);

        for(int i=0;i<n;i++){
            int cnt=0;
            
            for(int j=0;j<n;j++){

                if(matrix[i][j]==1) cnt++;
            }
            
            ans[i]=cnt;
        }

        return ans;
    }
};