#include <iostream>
using namespace std;

int main(int argc, char ** argv) {

    string fullName;
    
    cout << "Who are you? ";
    getline(cin, fullName);

    cout << "Nice to know you, " << fullName << "!" << endl;

    return 0;
}