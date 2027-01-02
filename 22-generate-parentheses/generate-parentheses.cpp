class Solution {
private:
    void f(int opncnt, int clscnt, int n, string& s, vector<string>& ans){
        if(opncnt == n && clscnt == n){
            ans.push_back(s);
            return;
        }

        if(opncnt!=n){
            s.push_back('(');
            f(opncnt+1, clscnt, n, s, ans);
            s.pop_back();
        }

        if(clscnt<opncnt){
            s.push_back(')');
            f(opncnt, clscnt+1, n, s, ans);
            s.pop_back();
        }
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s = "";
        f(0, 0, n, s, ans);
        return ans;
    }
};