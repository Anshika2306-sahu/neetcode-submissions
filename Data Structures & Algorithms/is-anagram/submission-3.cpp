class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> mp;
        int a = s.length();
        int b = t.length();
        for(int i = 0; i < a; i++){
            if(mp.find(s[i]) == mp.end()){
                mp[s[i]]++;
            }
            else{
                mp[s[i]]++;
            }
        }
        for(int i = 0; i < b ; i++){
            if(mp.find(t[i]) == mp.end()){
                return false;
            }
            else{
                mp[t[i]]--;
                if (mp[t[i]] == 0){
                    mp.erase(t[i]);
                }
            }
        }
        if(!mp.empty())return false;
        
        return true;
    }
};
