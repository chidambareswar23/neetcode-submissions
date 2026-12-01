class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0;
        int j=0;
        bool output=false;
        while(i < s.size() && j < t.size()){
            if(s[i] == t[j]){
                i++;
            }
            j++;
            
        }
        if(i == s.size()){
                output = true;
        }
        return output; 
    }
};