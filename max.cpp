#include <iostream>
using namespace std;
int main()
{
    int n1, n2;
    cout << "Enter a number: ";
    cin >> n1;
    cout << "Enter another number: ";
    cin >> n2;

    if (n1 > n2)
        cout << n1 << endl;
    else
        cout << n2 << endl;

    return 0;
}