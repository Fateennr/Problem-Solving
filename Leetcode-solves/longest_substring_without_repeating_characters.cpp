#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    unordered_map<char, pair<int,int>>freq;
 
    int count = 0, max_val = 0;
 
    for(int i=0;i<s.size();i++){
        int val = s[i];
        
        if(freq[val].first == 0) {
            count++;
            // cout << val << "\n";           
        }
        else{
            
            // cout << freq[val].second << "\n";
            
            int prev = freq[val].second;
            for (auto it = freq.begin(); it != freq.end();) {
                
                if (it->second.second < prev) {
                    it = freq.erase(it);
                    count--;
                }
                else{
                    ++it;
                }
            }
        }
        
        freq[val] = {1, i};
        max_val = max(count, max_val);
    }
    return max_val;

    }
};

int main(){
    Solution s;

    cout << s.lengthOfLongestSubstring("1r1t7") << "\n";
}