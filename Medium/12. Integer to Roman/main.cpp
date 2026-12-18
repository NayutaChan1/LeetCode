#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    string intToRoman(int num) {
        vector<int> arrNum = {num};
        // arrNum.push_back(num);
        int k = 0;
        for(int i = 10; i <= 100000; i*=10){
            // cout << i;
            if(num % i == num){
                k = i;
                break;
            }
        }
        for(int i = k/10; i >= 1; i/=10){
            // cout << num%i << " ";
            // cout << i;
            arrNum.push_back(num%i);
        }
        arrNum.pop_back();
        for(int i = 0; i < arrNum.size() - 1; i++){
            // cout << arrNum.at(i) << " ";
            // int j = i + 1;
            // while(j )
            // for(int j = i + 1; j < arrNum.size(); j++){
            //     arrNum[i] -= arrNum[j];
            // }
            arrNum[i] -= arrNum[i+1];
        }

        string listRomawi;

        int m = k/10;
        for(int i = 0; i < arrNum.size(); i++){
            int temp = arrNum[i] / m;
            if(m == 1000 && temp == 1){
                listRomawi.append("M");
            } else if(m == 1000 && temp == 2){
                listRomawi.append("MM");
            } else if(m == 1000 && temp == 3){
                listRomawi.append("MMM");
            } else if(m == 100 && temp == 1){
                listRomawi.append("C");
            } else if(m == 100 && temp == 2){
                listRomawi.append("CC");
            } else if(m == 100 && temp == 3){
                listRomawi.append("CCC");
            } else if(m == 100 && temp == 4){
                listRomawi.append("CD");
            } else if(m == 100 && temp == 5){
                listRomawi.append("D");
            } else if(m == 100 && temp == 6){
                listRomawi.append("DC");
            } else if(m == 100 && temp == 7){
                listRomawi.append("DCC");
            } else if(m == 100 && temp == 8){
                listRomawi.append("DCCC");
            } else if(m == 100 && temp == 9){
                listRomawi.append("CM");
            } else if(m == 10 && temp == 1){
                listRomawi.append("X");
            } else if(m == 10 && temp == 2){
                listRomawi.append("XX");
            } else if(m == 10 && temp == 3){
                listRomawi.append("XXX");
            } else if(m == 10 && temp == 4){
                listRomawi.append("XL");
            } else if(m == 10 && temp == 5){
                listRomawi.append("L");
            } else if(m == 10 && temp == 6){
                listRomawi.append("LX");
            } else if(m == 10 && temp == 7){
                listRomawi.append("LXX");
            } else if(m == 10 && temp == 8){
                listRomawi.append("LXXX");
            } else if(m == 10 && temp == 9){
                listRomawi.append("XC");
            } else if(m == 1 && temp == 1){
                listRomawi.append("I");
            } else if(m == 1 && temp ==2){
                listRomawi.append("II");
            } else if(m == 1 && temp == 3){
                listRomawi.append("III");
            } else if(m == 1 && temp == 4){
                listRomawi.append("IV");
            } else if(m == 1 && temp == 5){
                listRomawi.append("V");
            } else if(m == 1 && temp == 6){
                listRomawi.append("VI");
            } else if(m == 1 && temp == 7){
                listRomawi.append("VII");
            } else if(m == 1 && temp == 8){
                listRomawi.append("VIII");
            } else if(m == 1 && temp == 9){
                listRomawi.append("IX");
            }
            m /= 10;
        }

        // for(int i = 0; i < listRomawi.size(); i++){
        //     cout << listRomawi[i];
        // }

        // for(int i = 0; i < arrNum.size(); i++){
        //     cout << arrNum[i] << " ";
        // }
        // cout << k;
        // cout << arrNum.size();
        return listRomawi;
    }
};

int main(){
    int num;
    cin >> num;
    cout << Solution().intToRoman(num);
    return 0;
}
