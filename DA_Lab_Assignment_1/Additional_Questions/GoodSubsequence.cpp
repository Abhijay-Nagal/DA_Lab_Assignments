#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    sort(A.begin(), A.end());

    int ans = 1, left = 0;
    for (int right = 0; right < N; right++) {
        while (A[right] - A[left] > 10)
            left++;
        ans = max(ans, right - left + 1);
    }

    cout << ans << endl;
    return 0;
}
