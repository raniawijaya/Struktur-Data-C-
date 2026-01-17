#include <iostream>

using namespace std;

int main() {
    int t = 2; // test case
    while (t--) {
        int n;
        cout << "Masukkan ukuran array: ";
        cin >> n;

        int arr[100];
        cout << "Masukkan elemen array: ";
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int x;
        cout << "Masukkan X: ";
        cin >> x;

        cout << "Output: ";
        bool found = false;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (arr[i] + arr[j] == x) {
                    cout << i << " " << j << " ";
                    found = true;
                }
            }
        }

        if (!found) cout << "None";
        cout << endl << endl;
    }

    return 0;
}
