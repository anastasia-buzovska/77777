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

    V.insert(V.begin() + V.size() / 2, 6, 0);

    cout << "Vector after inserting six zeros: ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    return 0;
}
