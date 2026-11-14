#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    string longDivision(string& s, int d) {
        // code here
        int val = 1, num = 0;
        for(int i=s.size()-1;i>=0;i--){
            // cout << "s[i]: " << s[i] << "\n";
            int digit = whichDig(s[i]);
            // cout << "digit: " << digit << "\n";
            num += val * digit; // converting the string to a number 
            val *= 10;

            // cout << "num: " << num << "\n";
        }

        // cout << num << "\n";
        
        int ans = num / d;
        
        cout << ans << "\n";
        
        int parse = ans;
        string final_val = "";
        
        while(parse>1){
            int val = parse%10;
            final_val = char('0'+val) + final_val;
            parse /= 10;
        }
        
        return final_val;
        
    }

    
    int whichDig(char c){
        // cout << "c: " << c << "\n";
        if(c == '1'){
            return 1;
        }
        else if(c == '2'){
            return 2;
        }
                else if(c == '3'){
            return 3;
        }
                else if(c == '4'){
            return 4;
        }
                else if(c == '5'){
            return 5;
        }
                else if(c == '6'){
            return 6;
        }
                else if(c == '7'){
            return 7;
        }
                else if(c == '8'){
            return 8;
        }
                else if(c == '9'){
            return 9;
        }
        else{
            return 0;
        }
    }
};

int main(){
    Solution s;
    string str = "999999999999";
    int d = 999;

    string ans = s.longDivision(str, d);

    cout << ans << "\n";

    return 0;
}