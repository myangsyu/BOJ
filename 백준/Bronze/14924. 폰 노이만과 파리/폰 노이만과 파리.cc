#include <iostream>

using namespace std;

int main() {
    
    int s, t, d;
    cin >> s >> t >> d;

    int result = (d / (2 * s)) * t;

    cout << result << "\n";

    return 0;
}