#include <iostream>
using namespace std;

int main()
{
    int arr[7] = {10, 100, 40, 90, 20, 80, 30};
    int size = 7;

    int max = arr[0];
    int second = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            second = max;
            max = arr[i];
        }
        else if (arr[i] > second && arr[i] != max)
        {
            second = arr[i];
        }
    }

    cout << "Biggest Element is: " << max << endl;
    cout << "Second Biggest Element is: " << second;
}