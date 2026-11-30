class Solution {
public:
    int minAddToMakeValid(string s) {
        int opening =0;
        int closing = 0;

        for(auto c: s){
            if(c == '(') opening++;
            else{
                if(opening) opening--;
                else closing++;
            }
        }

        return opening + closing;
    }
};