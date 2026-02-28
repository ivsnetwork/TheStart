#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << "\033[2J\033[1;1H";
    int arr[] = {1, 2, 3, 4, 5};
    int *p = arr;
    int temp;
    int size = sizeof(arr) / sizeof(arr[0]);
    if (size % 2 == 0)
    {
        for (int i = 0; i < (size / 2); i++)
        {
            temp = *(p + i);
            *(p + i) = *(p + size - i - 1);
            *(p + size - i - 1) = temp;
        }
    }
    else
    {
        for (int i = 0; i < (size + 1) / 2; i++)
        {
            temp = *(p + i);
            *(p + i) = *(p + size - 1 - i);
            *(p + size - i - 1) = temp;
        }
    }
    for (int i = 0; i < size; i++)
    {
        cout << *(p + i) << setw(2);
    }
    return 0;
}