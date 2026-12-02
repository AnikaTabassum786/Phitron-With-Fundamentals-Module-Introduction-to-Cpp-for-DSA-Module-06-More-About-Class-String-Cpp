#include <bits/stdc++.h>
using namespace std;

int main()
{

    string str;
    cin >> str;

    //for loop is used when we need index 
    for (int i = 0; i < str.size(); i++)
    {
        cout << i << " " << str[i] << endl;
    }

    cout << "-----------------------\n";

    //range based loop is used when we need character 
    for (char c : str)
    {
        cout << c << endl;
    }

    cout << "-----------------------\n";
    //range based loop is used string, array, vector
    int n;
    cin >> n;
    int a[n];

    for(int i=0;i<n;i++){
       cin >> a[i];
    }

    for (int l:a)
    {
        cout << l << " " << endl;
    }

    return 0;
}