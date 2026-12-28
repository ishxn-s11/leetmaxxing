/*
For Two Strings To Be Close, We Need To Verify:
Same Length
Same Distinct Characters
Same Frequency Of Characters 

Count Character Frequncies
Check Whether Both Strings Contain Exactly The 
Same Characters
Sort Both Frequency Arrays
Compare Both Arrays
*/

class Solution {
public:
    bool closeStrings(string word1, string word2) {
        
        if(word1.size()!=word2.size()) return false;

        vector<int>f1(26,0),f2(26,0);

        for(char i:word1) f1[i-'a']++;

        for(char i:word2) f2[i-'a']++;

        for(int i=0;i<26;i++){

            if((f1[i]==0)!=(f2[i]==0)) return false;
        }

        sort(f1.begin(),f1.end());
        sort(f2.begin(),f2.end());

        return f1==f2;
    }
};