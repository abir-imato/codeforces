#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    while (n--)
    {
        string s;
        cin >> s;

        // সবগুলো অক্ষরকে ছোট হাতের (lowercase) করে নেওয়া
        s[0] = tolower(s[0]);
        s[1] = tolower(s[1]);
        s[2] = tolower(s[2]);

        if (s == "yes")
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }

    return 0;
}
