class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // hash set
        unordered_set<int> numSet(nums.begin(), nums.end());
        int longest = 0;

        // iterating through the length of the hashset
        for(int num : numSet){

            if(numSet.find(num-1) == numSet.end()){
                int length = 1;
                // .find() finds if a number is in the set  to the end of the set
                while(numSet.find(num + length) != numSet.end()){
                    length++;
                }
                longest = max(longest, length);
            }
        }
        return longest;
    }
};
