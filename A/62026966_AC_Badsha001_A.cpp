#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;  // Input initial weights of Limak and Bob

    int years = 0;
    while (a <= b) {
        a *= 3;  
        b *= 2;  
        years++;
    }

    cout << years << endl;  // Output the number of years
    return 0;
}
