#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int calculate(int total, char s, char hurufSebelumnya){
        if(s == 'I'){
            if(hurufSebelumnya != 'V' && hurufSebelumnya != 'X'){
                return total + 1;
            }
            return total - 1;
        } else if(s == 'V'){
            return total + 5;
        } else if(s == 'X'){
            if(hurufSebelumnya != 'L' && hurufSebelumnya != 'C'){
                return total + 10;
            }
            return total - 10;
        } else if(s == 'L'){
            return total + 50;
        } else if(s == 'C'){
            if(hurufSebelumnya != 'D' && hurufSebelumnya != 'M'){
                return total + 100;
            }
            return total - 100;
        } else if(s == 'D'){
            return total + 500;
        } else {
            return total + 1000;
        }
    }

    int romanToInt(string s) {
        int total = 0;
        int flag = 0; // case khusus
        total = calculate(total, s[s.length()-1], '0');
        for(int i = s.length() - 1 - 1; i >= 0; i--){
            total = calculate(total, s[i], s[i + 1]);
        }
        return total;
    }
};

int main(){
    string s;
    cin >> s;
    cout << Solution().romanToInt(s);
    return 0;
}