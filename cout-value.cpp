#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {10, -20, 30, -40, -50};
    int positive = 0, negative = 0;

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] > 0)
        {
            positive++;
        }
        else if (arr[i] < 0)
        {
            negative++;
        }
    }

    cout << "Positive: " << positive << endl;
    cout << "Negative: " << negative << endl;
}