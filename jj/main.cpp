#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;

    cout << "Enter number of family members: ";
    cin >> n;

    string names[n];
    int ages[n];

    // إدخال الأسماء والأعمار (مرتبة أبجدياً)
    cout << "\nEnter names in ascending order:\n";

    for (int i = 0; i < n; i++) {
        cout << "Enter name " << i + 1 << ": ";
        cin >> names[i];

        cout << "Enter age of " << names[i] << ": ";
        cin >> ages[i];
    }

    string key;
    cout << "\nEnter name to search: ";
    cin >> key;

    // Binary Search
    int low = 0, high = n - 1;
    bool found = false;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (names[mid] == key) {
            cout << key << " was found and is aged "
                 << ages[mid] << " years old." << endl;
            found = true;
            break;
        }
        else if (key < names[mid]) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    if (!found) {
        cout << "Not found" << endl;
    }

    return 0;
}
