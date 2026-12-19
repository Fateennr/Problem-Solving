   #include<bits/stdc++.h>
   
   
   using namespace std;

   int main()
   { 
        int t;
        cin>>t;

        while(t--){
            int n;
            cin>>n;

            string s;
            cin >> s;

            vector<bool>arr(n+10);
            long long cost = 0, value=1;

            
            for(int i=1; i<=n;i++){

                value = i;

                int multiplier = 0;

                while(value <= n){

                    value = i * ++multiplier;
                    // cout << " value now " << value << "\n";

                    if(value <= n && s[value-1] == '0' && arr[value] != true)
                    {
                        arr[value] = true;
                        cost += i;
                    }
                    else if(value > n || s[value-1] == '1' ){
                        // cout << "sec cond value " << i << "\n";
                        break;
                    }   
                }
            }

            cout << cost << "\n";
        }

   }