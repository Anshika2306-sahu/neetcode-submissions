class Solution {
   public:
    string encode(vector<string>& strs) {
        int n = strs.size();
        string t;
        for (int i = 0; i < n; i++) {
            string s = strs[i];
            t.push_back('#');
            int a = s.length();
            string b = to_string(a);
            t += b;
            t.push_back('#');
            t += s;
        }
        return t;
    }

    vector<string> decode(string t) {
        vector<string> ans;
        int n = t.length();
        int i = 0;
        while (i < n) {
            if (t[i] == '#') {
                i++;
                string q;
                while (i < n && t[i] != '#') {
                    q.push_back(t[i]);
                    i++;
                }
                int x = stoi(q);
                i++; 

                string temp;
                for (int j = 0; j < x && i < n; j++) {
                    temp.push_back(t[i]);
                    i++;
                }
                ans.push_back(temp);
            } else {
                i++;
            }
        }
        return ans;
    }
};