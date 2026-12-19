class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        for(const string& word: words){
            if(s.find(word) == 0){
                s.erase(0, word.length());

                if(s.empty()){
                    return true;
                }
            }else{
                return false;
            }
        }
        return false;
    }
};