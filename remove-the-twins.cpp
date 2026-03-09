#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 40, 30, 20, 10, 50, 10, 40, 50};
    int length = 10;

    cout << "Original Arry: ";

    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }

    for (int i = 0; i < length; i++)
    {
        for (int j = i + 1; j < length;)
        {
            if (arr[i] == arr[j])
            {
                for (int k = j; k < length; k++)
                {
                    arr[k] = arr[k + 1];
                }
                length--;
            }
            else
            {
                j++;
            }
        }
    }

    cout << "\nChange Arry: ";

    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
}