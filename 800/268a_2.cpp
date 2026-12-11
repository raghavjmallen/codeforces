#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    // Color IDs range from 1 to 100
    vector<int> home_count(101, 0);
    vector<int> guest_count(101, 0);

    for (int i = 0; i < n; ++i) {
        int h, a;
        cin >> h >> a;
        home_count[h]++;
        guest_count[a]++;
    }

    int count = 0;
    for (int color = 1; color <= 100; ++color) {
        count += home_count[color] * guest_count[color];
    }

    cout << count << "\n";
    return 0;
}
