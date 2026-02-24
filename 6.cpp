//Zigzag Conversion
#include <iostream>

using namespace std;

string convert(string s, int numRows) {
    int len = s.size();
    if (numRows <= 1 || numRows >= len) return s;

    int i, j;
    string r; r.reserve(len);
    int step = (numRows - 1) * 2;
    int diag;

    for (i=0; i<numRows; i++){
        for (j = i; j<len; j+=step){
            r += s[j];
            
            diag= j + step - 2*i;;
            if(i != 0 && i != numRows - 1 && diag < len)
                r += s[diag];
        }
    }
    return r;
}

int main(){
    string tc = "PAYPALISHIRING";
    cout << convert(tc, 4);
    return 0;
}