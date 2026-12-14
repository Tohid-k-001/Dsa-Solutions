class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;

        for(char ch: s){
            mp[ch]++;
        }

        vector<pair<int,char>> p;
        for(const auto &[ch,freq]: mp){
            p.push_back({freq, ch});
        }

        sort(p.rbegin(), p.rend());

        string ans="";
        for(const auto &[freq,ch]: p ){
            ans.append(freq,ch);
        }
        return ans;
    }
};

