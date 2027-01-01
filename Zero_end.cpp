#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int a[n];

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int index = 0;

    for(int i = 0; i < n; i++)
    {
        if(a[i] != 0)
        {
            a[index] = a[i];
            index++;
        }
    }

    while(index < n)
    {
        a[index] = 0;
        index++;
    }

    cout << "Updated array: ";

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
