#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;

        ans.push_back({1});
        if(numRows == 1) return ans;

        ans.push_back({1,1});

        for(int i=2;i<numRows;i++){

            ans.push_back({1}); 

            for(int j=0;j<ans[i-1].size()-1;j++){
                int sum = ans[i-1][j] + ans[i-1][j+1];

                ans[i].push_back(sum);
            }
            ans[i].push_back(1);
        }

        return ans;
    }
};

int main(){
    Solution s;
    int numRows = 5;

    vector<vector<int>>ans = s.generate(numRows);

    for(auto c: ans){
        for(auto d: c){
            cout << d << " ";
        }
        cout << "\n";
    }

    return 0;
}