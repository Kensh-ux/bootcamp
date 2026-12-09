#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = (int)s.size();
    vector<int> st;                 // 存左括号的下标
    vector<bool> matched(n, false);  // 是否已配对

    for (int i = 0; i < n; ++i) {
        if (s[i] == '(' || s[i] == '[') {
            st.push_back(i);
        } else {
            if (!st.empty()) {
                char l = s[st.back()];
                bool ok = (l == '(' && s[i] == ')') ||
                          (l == '[' && s[i] == ']');
                if (ok) {
                    matched[st.back()] = true;
                    matched[i] = true;
                    st.pop_back();
                }
            }
        }
    }

    string ans;
    for (int i = 0; i < n; ++i) {
        if (matched[i]) {
            ans += s[i];
        } else if (s[i] == '(' || s[i] == ')') {
            ans += "()";
        } else {
            ans += "[]";
        }
    }

    cout << ans << '\n';
    return 0;
}