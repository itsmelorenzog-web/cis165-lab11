#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    const int SIZE = 9;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;
    int numbers[SIZE];

    srand(static_cast<unsigned int>(time(nullptr)));
    // Fill the array with random integers from 1 through 100.
    for (int index = 0; index < SIZE; index++)
    {
        numbers[index] = MIN_VALUE + rand() % (MAX_VALUE - MIN_VALUE + 1);
    }

    cout << "Original array:";
    for (int index = 0; index < SIZE; index++)
    {
        cout << ' ' << numbers[index];
    }
    cout << endl;

    // Swap opposite elements only until the midpoint.
    for (int left = 0; left < SIZE / 2; left++)
    {
        int right = SIZE - 1 - left;
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    cout << "Reversed array:";
    for (int index = 0; index < SIZE; index++)
    {
        cout << ' ' << numbers[index];
    }
    cout << endl;

    return 0;
}
