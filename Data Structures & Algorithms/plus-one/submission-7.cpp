class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        // incrementing backwards
        for (int i = static_cast<int>(digits.size()) - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i] += 1;
                return digits;
            }
            digits[i] = 0;
        }

        // Every digit was 9: prepend 1 to the front of the vector
        digits.insert(digits.begin(), 1);
        return digits;
    }
        
};
