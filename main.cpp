#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[100];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxx = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxx)
            maxx = arr[i];
    }

    cout << maxx;
    return 0;
}
