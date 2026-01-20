#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    int specialty = 0;

    for (int i = 0; i < N; i++) {
        int greater = 0;
        for (int l = i; l >= 0; l--) {
            for (int r = i; r < N; r++) {
                greater = 0;
                for (int k = l; k <= r; k++)
                    if (A[k] > A[i]) greater++;
                if (greater == K) {
                    specialty += A[i];
                    l = -1;
                    break;
                }
            }
        }
    }

    cout << specialty << endl;
    return 0;
}
