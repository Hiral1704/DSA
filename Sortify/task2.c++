
#include <iostream>
using namespace std;

int main()
{
    int arr[100], n;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int largest = arr[0];
    int secondLargest = -1;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] < largest)
        {
            if (secondLargest == -1 || arr[i] > secondLargest)
            {
                secondLargest = arr[i];
            }
        }
    }

    cout << "Largest number: " << largest << endl;

    if (secondLargest == -1)
        cout << "Second largest number does not exist";
    else
        cout << "Second largest number: " << secondLargest;

    return 0;
}
