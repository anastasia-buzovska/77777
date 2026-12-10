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

    cout << "Initial vector: ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    replace_if(V.begin(), V.begin() + V.size() / 2,
        [](int x) { return x < 0; }, -1);

    replace_if(V.begin() + V.size() / 2, V.end(),
        [](int x) { return x > 0; }, 1);

    cout << "Vector after replace_if: ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    return 0;
}
