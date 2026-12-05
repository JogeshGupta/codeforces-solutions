#include<iostream>
using namespace std;
int main()
{
    int n,d,count=0;
    cin >> n >> d;

    int a[2000];

    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    for(int i=1; i<n; i++){
        if(a[i] <= a[i-1]){
            int moves = (a[i-1] - a[i])/d +1;
            count += moves;
            a[i] += moves*d;
        }
    }
    cout << count;
}