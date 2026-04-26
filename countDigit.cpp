#include <bits/stdc++.h>
using namespace std;
int main(){
int n;
int count = 0;
cin >> n;
    while(n>0){
        int i = n%10;
        n = n/10;
        count++;
    } 
    cout << count << endl;
    return 0;
}