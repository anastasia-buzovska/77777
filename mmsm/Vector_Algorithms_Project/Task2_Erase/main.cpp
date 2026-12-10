#include <iostream>
#include <vector>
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

    V.erase(V.begin() + V.size() / 2, V.end());

    cout << "Vector after deleting the second half: ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    return 0;
}
