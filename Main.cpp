
#include <iostream>
#include <cstdio>
#include <memory>
#include <array>
#include <string>

using namespace std;

int main() {
    cout << "Testing C++ networking...\n\n";

    array<char, 256> buffer;

    unique_ptr<FILE, decltype(&pclose)>
        pipe(popen("curl --version", "r"), pclose);

    if (!pipe) {
        cout << "C++ cannot access the terminal.\n";
        return 1;
    }

    while (fgets(buffer.data(), buffer.size(), pipe.get())) {
        cout << buffer.data();
    }

    cout << "\nTest completed!\n";
    return 0;
}
