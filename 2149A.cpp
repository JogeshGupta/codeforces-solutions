#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int x=0,y=0;
        int a;
        for(int i=0; i<n; i++){
            cin >> a;
            if(a==-1){
                x++;
            }
            else if(a==0){
                y++;
            }
        }
        int ans = y;
        if(x%2!=0){
            ans += 2;
        }
        cout << ans << endl;

    }
}