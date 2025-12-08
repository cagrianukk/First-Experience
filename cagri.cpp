#include <iostream>
#include <vector>

using namespace std;

int main()
{

    vector<int> numbers;

    numbers = {1, 2, 3};

    for (int i = 0; i < 3; i++)
        cout << numbers[i] << endl;

    return 0;
}