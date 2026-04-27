#include <iostream>
#include <string>

using namespace std;

int main() {

    int n;
    cin >> n;

    while (n--) {
        string topic;
        cin >> topic;

        if (topic == "Algorithm") cout << "204\n";
        else if (topic == "DataAnalysis") cout << "207\n";
        else if (topic == "ArtificialIntelligence") cout << "302\n";
        else if (topic == "CyberSecurity") cout << "B101\n";
        else if (topic == "Network") cout << "303\n";
        else if (topic == "Startup") cout << "501\n";
        else if (topic == "TestStrategy") cout << "105\n";
    }

    return 0;
}