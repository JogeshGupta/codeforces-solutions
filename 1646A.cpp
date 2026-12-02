#include<iostream>
using namespace std;
int main()
{
    long long t;
    cin >> t;
    while(t--){
        long long n,s;
        cin >> n >> s;
        long long t = n*n;
        if(s>=t){
            cout << s/t << endl;
        }
        else{
            cout  << 0 << endl;
        }
    }
}