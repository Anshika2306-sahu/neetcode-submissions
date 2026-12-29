class Codec {
private:
    void solve(TreeNode* temp, string& ans) {
        if (temp == nullptr) {
            ans += "#,";
            return;
        }
        ans += to_string(temp->val) + ",";
        solve(temp->left, ans);
        solve(temp->right, ans);
    }

    TreeNode* build(const vector<string>& tokens, int& idx) {
        if (idx >= (int)tokens.size()) return nullptr;

        if (tokens[idx] == "#") {
            idx++;
            return nullptr;
        }

        TreeNode* root = new TreeNode(stoi(tokens[idx]));
        idx++;

        root->left = build(tokens, idx);
        root->right = build(tokens, idx);
        return root;
    }

public:
    string serialize(TreeNode* root) {
        string ans;
        solve(root, ans);
        return ans;
    }

    TreeNode* deserialize(string data) {
        vector<string> tokens;
        string cur;
        for (char c : data) {
            if (c == ',') {
                if (!cur.empty()) {
                    tokens.push_back(cur);
                    cur.clear();
                }
            } else {
                cur.push_back(c);
            }
        }

        int idx = 0;
        return build(tokens, idx);
    }
};