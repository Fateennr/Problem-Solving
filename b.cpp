#include<bits/stdc++.h>

using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> x, diff;

        for(int i=0;i<n;i++){
            int inp;
            cin >> inp;

            x.push_back(inp);
        }

        for(int i=0;i<n;i++){
            int inp;
            cin >> inp;

            x[i] = inp - x[i]; // replacing x's values
            
            diff.push_back(x[i]);
        }

        sort(diff.begin(), diff.end());

        int i =0 , j = diff.size() - 1, ans = 0;

        // for(auto c : diff){
        //     cout << c << " ";
        // }

        // cout << "\n";

        while(i < j){
            if(diff[i] + diff[j] >=0){
                ans++;
                i++;
                j--;
            }
            else{
                i++;
            }
        }

        cout << ans << "\n";
        
    }
    
    return 0;
}