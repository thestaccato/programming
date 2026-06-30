#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    if (n < 1 || n > 100) {
        cerr << "Error: n must be between 1 and 100." << endl;
        return 1;
    }
    
    while (n--) {
        string s;
        cin >> s;
        
        int len = s.length();
        
        if (len > 10) {
            cout << s[0] << len - 2 << s[len - 1] << endl;
        } else {
            cout << s << endl;
        }
    }
    return 0;
}
