
#include <iostream>
using namespace std;

int main()
{
    int arr[100], even[100], odd[100];
    int n, e = 0, o = 0, temp;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];

        if (arr[i] % 2 == 0)
        {
            even[e] = arr[i];
            e++;
        }
        else
        {
            odd[o] = arr[i];
            o++;
        }
    }

    // Sort even numbers in ascending order
    for (int i = 0; i < e; i++)
    {
        for (int j = 0; j < e - 1; j++)
        {
            if (even[j] > even[j + 1])
            {
                temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    // Sort odd numbers in descending order
    for (int i = 0; i < o; i++)
    {
        for (int j = 0; j < o - 1; j++)
        {
            if (odd[j] < odd[j + 1])
            {
                temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    // Merge and display
    cout << "Sorted Array: ";

    for (int i = 0; i < e; i++)
    {
        cout << even[i] << " ";
    }

    for (int i = 0; i < o; i++)
    {
        cout << odd[i] << " ";
    }

    return 0;
}
