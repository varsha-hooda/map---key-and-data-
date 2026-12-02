#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m;

    m[1] = "Ram";
    m[2] = "Shyam";
    m[3] = "Aman";

    cout << m[1] << endl;
    cout << m[2];

    return 0;
}