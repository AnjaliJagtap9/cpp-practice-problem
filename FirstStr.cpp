#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {

    string str = "swiss";

    unordered_map<char, int> freq;

    // Count frequency of each character
    for(int i = 0; i < str.length(); i++) {
        freq[str[i]]++;
    }

    // Find first non-repeating character
    for(int i = 0; i < str.length(); i++) {

        if(freq[str[i]] == 1) {
            cout << "First non-repeating character: "
                 << str[i];
            return 0;
        }
    }

    cout << "No non-repeating character found";

    return 0;
}
