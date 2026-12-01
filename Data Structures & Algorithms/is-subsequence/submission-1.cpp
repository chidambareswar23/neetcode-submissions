class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0;
        int j=0;
        bool output;
        while(i < s.size() && j < t.size()){
            if(s[i] == t[j]){
                i++;
            }
            j++;
            
        }
        if(s[i] == '\0'){
                output = true;
        }
        else if(s[i] != '\0' && t[j] == '\0'){
            output = false;
        }
        return output; 
    }
};