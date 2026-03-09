#include <iostream>
using namespace std;

void ascending(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void descending(int arr[], int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = temp;
    }
}

int main()
{
    int arr[5] = {90, 10, 87, 5, 29};
    int length = sizeof(arr) / sizeof(arr[0]);

    ascending(arr, length);

    cout << "Ascending Oder: ";
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
    descending(arr, length);

    cout << "\nDescending Oder: ";
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
}