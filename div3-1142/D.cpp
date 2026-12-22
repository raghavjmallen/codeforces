#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        // has_l[i] = 1 if 'l' exists after index i
        vector<int> has_l(n + 1, 0);
        for(int i = n - 1; i >= 0; i--){
            has_l[i] = has_l[i + 1] | (s[i] == 'l');
        }

        // dp[c] = max 'o's collected using 'c' edits so far
        // Since we only ever need at most k edits, let's track 'o' count greedily:
        int ans = 0, o_cnt = 0;

        for(int i = 0; i < n - 1; i++){
            if(i > 0){
                int w_cost = (s[i] != 'w');
                int l_cost = (has_l[i + 1] == 0);
                int need = w_cost + l_cost;

                if(need <= k){
                    int extra_o = min(i - o_cnt, k - need);
                    if(o_cnt + extra_o >= 1){
                        ans = max(ans, o_cnt + extra_o + 2);
                    }
                }
            }
            if(s[i] == 'o') o_cnt++;
        }

        cout << ans << "\n";
    }
    return 0;
}