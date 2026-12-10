#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));
    vector<int> V;

    for (int i = 0; i < 10; i++)
        V.push_back(rand() % 101 - 50);

    V[1] = 0;
    V[6] = 0;

    cout << "Initial vector: ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    vector<int>::iterator firstZero;
    vector<int>::iterator secondZero;

    firstZero = find(V.begin(), V.end(), 0);

    if (firstZero != V.end())
    {
        secondZero = find(firstZero + 1, V.end(), 0);

        if (secondZero != V.end())
            V.erase(secondZero);
    }

    cout << "Vector after deleting the second zero (if it exists): ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    return 0;
}
