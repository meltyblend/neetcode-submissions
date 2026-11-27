class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> myMap;
         
        int targetKey = 2;

        for(int i : nums){
            // key is the element at i
            // ++ counts the occurences of each key
            myMap[i]++;
        }

        for(const auto& [key, count] : myMap){
            if(count > 1){
                return true;
            }
        }

        return false;
    }
};