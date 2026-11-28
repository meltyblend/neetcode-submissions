class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //counting freq
        std::unordered_map<int, int> count;
        for(int num : nums) count[num]++; 
        // Index = frequency (0 .. nums.size()), value = list of numbers with that
        // frequency
        std::vector<std::vector<int>> buckets(nums.size() + 1);
        for(const auto& [key, freq] : count){
            buckets[freq].push_back(key);
        }

        std::vector<int> kFreq;
        for(int i = static_cast<int>(buckets.size()) - 1; i >= 1; i--){
            for(int val : buckets[i]){
                kFreq.push_back(val);
                if(static_cast<int>(kFreq.size()) == k){
                    return kFreq;
                }
            }
        }        

        return kFreq;
    }
};
