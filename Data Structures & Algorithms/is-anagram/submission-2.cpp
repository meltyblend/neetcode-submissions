class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> str1;
        std::unordered_map<char, int> str2;

        for(int i : s){
            str1[i]++;
        }
        for(int j : t){
            str2[j]++;
        }

        if(str1 == str2){
            return true;
        }

        return false;
    }
};
