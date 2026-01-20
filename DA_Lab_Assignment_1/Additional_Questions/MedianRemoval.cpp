#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    while (A.size() > 2) {
        vector<int> medians;
        for (int i = 0; i + 2 < A.size(); i++) {
            vector<int> temp = {A[i], A[i + 1], A[i + 2]};
            sort(temp.begin(), temp.end());
            medians.push_back(temp[1]);
        }
        int removeVal = *min_element(medians.begin(), medians.end());
        auto it = find(A.begin(), A.end(), removeVal);
        A.erase(it);
    }

    cout << A[0] + A[1] << endl;
    return 0;
}
