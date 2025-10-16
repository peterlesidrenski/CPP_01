#include <iostream>
#include <bitset>
using namespace std;

int main() {
    unsigned int number = 0; 
    number = 1<<2 ; 
    number |= 1<<4;
    cout << bitset<8>(number) << endl;
    number &= ~(1 << 1);

    cout << bitset<8>(number) << endl;
    if (number & (1 << 6)) {
        cout << "Bit 7 is set." << endl;
    } else {
        cout << "Bit 7 is not set." << endl;
    }

    return 0;

}
