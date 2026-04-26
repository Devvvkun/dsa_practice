// A code that reverses the given input also removing the starting zeroes like 4500 to 54 and 405 to 504

#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int revNum = 0;
    cin >> n;
    while(n>0){
        int lastDigit = n %10;
        revNum = (revNum*10)+ lastDigit;
        n = n/10;
        
    }
    cout << revNum;
    return 0;
}