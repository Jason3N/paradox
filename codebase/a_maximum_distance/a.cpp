#include <iostream>
#include <vector>
#include <fstream>
#include <cmath>

using namespace std;


int main() {
    int n;
    cin >> n;
    vector<int>x(n), y(n);
    for(auto &i : x) { cin >> i; }
    for(auto &i : y) { cin >> i; }

    // euclidian distance is defined as /sig (x - y)^2 
    int ans = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            int dx = x[i] - x[j];
            int dy = y[i] - y[j];

            int curr_distance = dx * dx + dy * dy;
            ans = max(curr_distance, ans);
        }
    }
    cout << ans;
    return 0;
}