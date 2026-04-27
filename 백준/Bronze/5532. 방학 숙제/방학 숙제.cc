#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int L, A, B, C, D;
    cin >> L >> A >> B >> C >> D;

    int korean_days = (A + C - 1) / C;
    
    int math_days = (B + D - 1) / D;

    int study_days = max(korean_days, math_days);

    cout << L - study_days << "\n";
    return 0;
}