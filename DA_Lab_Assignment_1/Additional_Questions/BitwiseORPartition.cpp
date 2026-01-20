#include <iostream>
#include <vector>
using namespace std;

bool canPartition(vector<int>& A, int M, int maxOR) {
    int segments = 1;
    int currentOR = 0;

    for (int x : A) {
        if ((currentOR | x) <= maxOR) {
            currentOR |= x;
        } else {
            segments++;
            currentOR = x;
        }
        if (segments > M)
            return false;
    }
    return true;
}

int minMaxBitwiseOR(vector<int>& A, int M) {
    int low = 0, high = 0;
    for (int x : A)
        high |= x;

    int ans = high;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canPartition(A, M, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int N, M;
    cin >> N >> M;

    vector<int> A(N);
    for (int i = 0; i < N; i++)
        cin >> A[i];

    cout << minMaxBitwiseOR(A, M) << endl;
    return 0;
}
