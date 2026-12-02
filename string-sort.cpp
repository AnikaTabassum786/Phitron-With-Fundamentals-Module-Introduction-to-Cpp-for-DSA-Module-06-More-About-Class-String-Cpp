#include <bits/stdc++.h>
using namespace std;

int main(){

    string s,s1;
    cin >> s;
    sort(s.begin(),s.end());
    s1 = *(s.begin());
    cout << s1 << endl; //First Latter
    cout << s << endl; // Sorted Word
    return 0;
}

