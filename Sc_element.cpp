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

    int largest = a[0];
    int secondLargest = -1;

    for(int i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            secondLargest = largest;
            largest = a[i];
        }
        else if(a[i] < largest &&
                (secondLargest == -1 || a[i] > secondLargest))
        {
            secondLargest = a[i];
        }
    }

    if(secondLargest == -1)
        cout << "No second largest element";
    else
        cout << "Second largest: " << secondLargest;

    return 0;
}
