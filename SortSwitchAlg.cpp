#include <iostream>

using namespace std;

int main()
{
    int array[5] = { 34, 432, 92, 1, 5 };

    for (int i = 0; i < 5; i++)
        cout << array[i] << "\t";

    cout << endl;

    int counter = 0;

    for (int i = 0; i < 5; i++) {
        int min_i = i;
        for (int j = i + 1; j < 5; j++) {
            counter++;
            if (array[j] < array[min_i]) {
                min_i = j;
            }
        }
        int buf = array[i];
        array[i] = array[min_i];
        array[min_i] = buf;

        
        for (int i = 0; i < 5; i++)
            cout << array[i] << "\t";

        cout << endl;

    }

    cout << "Array sorted with " << counter << " steps" << endl;

    return 0;
}