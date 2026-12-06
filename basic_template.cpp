#include <iostream>

using std::cin;
using std::cout;

int main()
{
    int arr[3]{1};
    for (int x : arr)
    {
        cout << x << " ";
    }
    cout << '\n';

    return 0;
}