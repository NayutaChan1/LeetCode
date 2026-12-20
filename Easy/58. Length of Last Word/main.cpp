#include <iostream>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        char spasi = ' ';
        string word;
        int counterWord = 0;
//        cout << s;
        for(int i = 0; i < s.length(); i++){
        	if(s[i] == spasi){
				// kalo misal dia spasi 
				if(i == s.length() - 1 || s[i+1] == spasi){ // kalo misal udah terakhir ya continue
					continue;
				} else {
					counterWord = 0;
					continue;	
				}
			} else { // kalo misal dia bukan spasi
        		word[counterWord++] = s[i];
//        		cout << s[i];
//				cout << counterWord << " ";
			}
		}
		
		return counterWord;
		
    }
};

int main(){
    string s;
    cin >> s;
    cout << Solution().lengthOfLastWord(s);

    return 0;
}