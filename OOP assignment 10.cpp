#include <iostream>
using namespace std;

template <typename T>
T larger (T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    cout << "Larger marks: " << larger(85, 90) << endl;

    cout << "Larger price: " << larger(150.5, 200.5) << endl;

    cout << "Larger sensor value: " << larger(25.5, 20.5) << endl;

    return 0;
}
