#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        string s1, s2;
        cin >> s1 >> s2;
        string s;

        int size = s1.size() + s2.size();

        for (int i = 0; i < size; i++)
        {

            if (i < s1.size())
            {
                s.append(1, s1[i]); // i<2; s=e ; s=egy;
            }

            if (i < s2.size())
            {
                s.append(1, s2[i]); // i<3; s=eg; s=egypt
            }
        }
        cout << s << endl;
    }

    return 0;
}