#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n,sum=0;
        cin >> n;
        for(int i=0; i<n; i++){
            int x;
            cin >> x;
            if(x <= 2048){
                sum += x;
            }
        }
        if(sum >= 2048){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }

        
    }
}