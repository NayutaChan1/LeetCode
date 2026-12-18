#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        char a = '(';
        char b = ')';
        char c = '[';
        char d = ']';
        char e = '{';
        char f = '}';

        bool flag = false;
        int counterAngka = 0; // nandain berapa buka kurung sebelum ditutup kurungnya
        vector<char> listBukaKurung; // nge list semua buka kurungnya

        for(int i = 0; i < s.length(); i++){
            if(counterAngka == 0 && (s[i] == b || s[i] == d || s[i] == f)){ // kondisi kalo misal gaada buka kurung dan langsung tutup kurung
                flag = false;
                break;
            } else if (s[i] == a || s[i] == c || s[i] == e){ // kondisi kalo misal ada buka kurung
                counterAngka++;
                listBukaKurung.push_back(s[i]); // push buka kurungnya
                // cout << s[i];
                continue;
            } else if(counterAngka >= 1 && (s[i] == b || s[i] == d || s[i] == f)){// kondisi kalo misal ada buka kurung dan sekarang sedang tutup kurung
                if(s[i] == b && listBukaKurung.back() == a){ // kondisi kalo misal tutupnya ')' dan buka kurung terakhirnya adalah '('
                    listBukaKurung.pop_back();
                    // cout << s[i];
                    counterAngka--;
                    // cout << counterAngka;
                    flag = true;
                    continue;
                } else if(s[i] == d && listBukaKurung.back() == c){ // kondisi kalo misal tutupnya ']' dan buka kurung terakhirnya adalah '['
                    listBukaKurung.pop_back();
                    // cout << s[i];
                    flag = true;
                    counterAngka--;
                    // cout << counterAngka;
                    continue;
                } else if(s[i] == f && listBukaKurung.back() == e){ // kondisi kalo misal tutupnya '}' dan buka kurung terakhirnya adalah '{'
                    listBukaKurung.pop_back();
                    // cout << s[i];
                    flag = true;
                    counterAngka--;
                    // cout << counterAngka;
                    continue;
                } else { // kalo misal tutupnya gasesuai
                    flag = false;
                    break;
                }
            }
            // cout << "test";
            // flag = false; // ini berarti ada kurung diakhir yang gak ada tutupnya
        }

        if(listBukaKurung.size() != 0){
            flag = false;
        } 
        return flag;
    }
};

int main(){
    string s;
    cin >> s;
    cout << Solution().isValid(s);

    return 0;
}