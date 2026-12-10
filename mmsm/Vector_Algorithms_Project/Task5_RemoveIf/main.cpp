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

    vector<int>::iterator middle = V.begin() + V.size() / 2;

    V.erase(remove_if(V.begin(), middle,
        [](int x) { return x % 2 == 0; }), middle);

    cout << "Vector after deleting even elements from the first half: ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    return 0;
}
