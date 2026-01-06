#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    cout << "=== C++ Environment Test ===\n";

    int id = 101;
    string name = "Lihini Mahawedage";
    double gpa = 3.75;

    cout << "ID: " << id << "\n";
    cout << "Name: " << name << "\n";
    cout << "GPA: " << gpa << "\n";

    vector<int> marks = {85, 90, 78};
    cout << "Marks: ";
    for (int m : marks) {
        cout << m << " ";
    }
    cout << "\n";

    int sum = 0;
    for (int m : marks) sum += m;
    double avg = static_cast<double>(sum) / marks.size();
    cout << "Average mark: " << avg << "\n";

    cout << "C++ test program ran successfully.\n";
    return 0;
}
