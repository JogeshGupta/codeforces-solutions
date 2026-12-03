#include<iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int a,b,c,count=0;
        cin >> a >> b >> c;
        while(a!=b && b!=c && a!=c){
            if(a>b && a>c){
                a--;
            }
            else if(b>a && b>c){
                b--;
            }
            else
            {
                c--;
            }
            if(a<b && a<c){
                a++;
            }
            else if(b<a && b<c){
                b++;
            }
            else{
                c++;
            }
            count++;
        }
        cout << count << endl;
    }
}