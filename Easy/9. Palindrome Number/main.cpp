#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {

        
        string u = to_string(x);
        int lenx = u.length();
        int y = 0;
        int flag = 1;

        for(int i = lenx-1; i >= 0; i--){
            if(u[i] != u[y++]){
                // cout << x[1] << " " << x[y];
                flag = 0; //jadiin flag false
                break;
            }
        }

        if(flag == 1){
            return true;
        }else{
            return false;
        }
    }
};

int main() {
    int x;
    cin >> x;
    cout << boolalpha << Solution().isPalindrome(x);
    return 0;
}