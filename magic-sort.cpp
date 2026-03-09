#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {29, 40, 10, 35, 58};
    int odd = 0, even = 0;
    int oddValue[5];
    int j = 0;
    int evenValue[5];
    int k = 0;
    int merge[5];

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even++;
            evenValue[k] = arr[i];
            k++;
        }
        else
        {
            odd++;
            oddValue[j] = arr[i];
            j++;
        }
    }

    cout << "Odd Number: ";

    for (int i = 0; i < j; i++)
    {
        cout << oddValue[i] << " ";
    }

    cout << "\nEven Number: ";

    for (int i = 0; i < k; i++)
    {
        cout << evenValue[i] << " ";
    }

    int m = 0;

    for (int n = 0; n < j; n++)
    {
        merge[m++] = oddValue[n];
    }

    for (int n = 0; n < k; n++)
    {
        merge[m++] = evenValue[n];
    }

    cout << "\nMerge Value: ";
    for (int n = 0; n < 5; n++)
    {
        cout << merge[n] << " ";
    }
}