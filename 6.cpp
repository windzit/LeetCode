//Zigzag Conversion
#include <iostream>

using namespace std;

string convert(string s, int numRows) {
    int i, j, k, len = s.size();
    string r = "";
    int d = numRows - 1, 
        step = (d < 1) ?  1 : d * 2;
    for (i=0; i<numRows; i++){
        j = i;
        while (j < len){
            r += s[j];
            if (d > 0 && i % d != 0){
                k = j + step - i*2;
                if(k < len){
                    r += s[k];
                }
            }
            j += step;
        }
    }
    return r;
}

int main(){
    string tc = "A";
    cout << convert(tc, 1);
    return 0;
}