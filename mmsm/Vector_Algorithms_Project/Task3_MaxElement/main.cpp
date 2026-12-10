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

    cout << "Vector: ";
    for (int x : V)
        cout << x << " ";
    cout << endl;

    vector<int>::iterator maxElement;
    maxElement = max_element(V.begin(), V.end());

    cout << "Maximum element: " << *maxElement << endl;

    return 0;
}
