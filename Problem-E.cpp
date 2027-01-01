#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[1000];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int small = a[0];
    int pos = 1;
    for (int i = 1; i < n; i++)
    {
        if (a[i] < small)
        {
            small = a[i];
            pos = i + 1;
        }
    }
    cout << small << " " << pos;

    return 0;
}