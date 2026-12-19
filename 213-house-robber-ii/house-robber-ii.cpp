/*
Optimal Approach 

Space Optimization

At Every House, We've Two Choices:
Rob The Current House
Skip
Such That No Two Adjacent House Are
Robbed.
Therefore, Dividing This Into Subproblems:
Case-1: Include First House And Exclude The Last
Case-2: Include Last House And Exclude The First

Our Answer Will Be: max(case1,case2)

Our Recurrence Only Needs: dp[i-1] And dp[i-2]

Maintain
prev: Maximum Robbing Upto The Previous House
prev2: Maximum Robbing Upto The House Before prev

At Each House: curr=max(prev,nums[i]+prev2)

Time Complexity: O(n)
Space Complexity: O(1)  
*/

class Solution {
public:

    int solve(vector<int>&nums,int start,int end){
        int prev=0,prev2=0;

        for(int i=start;i<=end;i++){
            int curr=max(prev,nums[i]+prev2);
            prev2=prev;
            prev=curr;
        }

        return prev;
    }

    int rob(vector<int>& nums) {
        int n=nums.size();

        if(n==1) return nums[0];

        int c1=solve(nums,0,n-2);
        int c2=solve(nums,1,n-1);

        return max(c1,c2);
    }
};