class Solution {
public:
    bool isAnagram(string s, string t) {
        int s_size = s.size();
        int t_size = t.size();
        if(s_size != t_size){
            return false;
        }
        unordered_map<char,int> mpp;
        unordered_map<char,int> mpp1;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
            mpp1[t[i]]++;
        }
        return mpp == mpp1;
    }
};
