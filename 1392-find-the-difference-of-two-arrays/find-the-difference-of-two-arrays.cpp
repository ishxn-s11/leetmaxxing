/*
Brute Force

For Every Element In nums1{
    Check If It Is Exists In nums2
    Else, Add It To The Answer
}

Time Complexity: O(n*m +n^2+m^2)
Space Complexity: O(n+m)
*/

class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<int>ans1,ans2;

        for(int i:nums1){

            if(find(nums2.begin(),nums2.end(),i)==nums2.end() && 
            find(ans1.begin(),ans1.end(),i)==ans1.end()) ans1.push_back(i);
        }

        for(int i:nums2){

            if(find(nums1.begin(),nums1.end(),i)==nums1.end() &&
            find(ans2.begin(),ans2.end(),i)==ans2.end()) ans2.push_back(i);
        }

        return {ans1,ans2};
    }
};