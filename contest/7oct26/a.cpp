#include<bits/stdc++.h>

using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        int n;

        cin >> n;

        vector<int>arr;
        map<long long, vector<int>> map;

        long long key, compare;

        for(int i=0;i<n;i++){
            int inp;
            cin >> inp;

            arr.push_back(inp);
            if(i>=4){
                key = arr[i-2] + arr[i-4] - arr[i];
                map[key].push_back(i);
            }
        }

        long long sum = 0;

        for (const auto& c : map) {
            int sz = c.second.size();
            long long r = 0;
            for(int i=0; i<c.second.size()-1;i++){

                // cout << c.first << " " << c.second[i] << " \n";
                r = sz - i - 1;
                for(int k = i+1; k<sz && c.second[k]<=c.second[i]+4; k++){
                    if(c.second[k] == c.second[i] + 2 || c.second[k] == c.second[i] + 4) r--;
                }
                sum += r;
            }

            // cout << "\n";
        }

        cout << sum << "\n";

    }

    return 0;
}