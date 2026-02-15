#include <iostream>
using namespace std;

int main()
{
    int n, key;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter sorted elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter value to search: ";
    cin >> key;

    int low = 0;
    int high = n - 1;
    int mid;
    int found = -1;

    // Binary Search starts
    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            found = mid;
            break;
        }
        else if(arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found != -1)
        cout << "Element found at position: " << found+1 << endl;
    else
        cout << "Element not found" << endl;

    return 0;
}
