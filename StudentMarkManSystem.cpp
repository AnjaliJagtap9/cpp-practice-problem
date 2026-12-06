```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int rollNo;
    float marks[5], total = 0, percentage;

    cout << "===== Student Marks Management System =====\n";

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    cout << "\nEnter marks for 5 subjects:\n";

    for (int i = 0; i < 5; i++) {
        cout << "Subject " << i + 1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    percentage = total / 5;

    cout << "\n========== Student Result ==========\n";
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Total Marks: " << total << "/500" << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    if (percentage >= 75)
        cout << "Grade: Distinction";
    else if (percentage >= 60)
        cout << "Grade: First Class";
    else if (percentage >= 40)
        cout << "Grade: Pass";
    else
        cout << "Grade: Fail";

    cout << "\n====================================\n";

    return 0;
}
```
