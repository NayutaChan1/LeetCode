#include <iostream>

using namespace std;


class Solution {
public:
    char repeatedCharacter(string s) {
        
        char a = 'a';

        for (int i = 0; i < s.size(); i++){
            // cout << s[i] << endl;
            for (int j = i; j >= 0; j--){
                // cout << s[i] << " " << s[j] << endl;
                if(s[i] == s[j] && i != j){
                    return s[i];
                }
            }
        }
        
        return a;

    }
};


int main(){
    Solution sol;

    string s = "zz";
    
    char c = sol.repeatedCharacter(s);
    cout << c << endl;

    return 0;
}