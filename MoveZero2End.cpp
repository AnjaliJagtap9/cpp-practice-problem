
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {0, 1, 0, 3, 12};

    int index = 0;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] != 0) {
            arr[index] = arr[i];
            index++;
        }
    }

    while (index < arr.size()) {
        arr[index] = 0;
        index++;
    }

    cout << "Array after moving zeros: ";

    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
