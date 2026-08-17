class Solution {
public:
    int scoreOfString(string s) {
        int sum=0;
        for(int i=0;i<s.size()-1;i++){
            int a = s[i+1];
            int b = s[i];
            if(a > b){
                sum = sum + (a-b);
            }
            else{
                sum = sum + (b-a);
            }
        }
        return sum;
    }
};