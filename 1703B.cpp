#include<iostream>
#include<string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        int x[26] = {0};
        int count=0;
        
        for(int i=0; i<n; i++){
            int index = s[i] - 'A';

            if(x[index] == 0){
                count += 2;
                x[index] = 1;
            }
            else 
            count++;
        }
        cout << count << endl;
    }
   

    return 0;
}