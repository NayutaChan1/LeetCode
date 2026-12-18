#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {

        int counter = 0;
        // cout << patterns.capacity();
        for(string a : patterns){
            if(word.find(a) != string::npos){
                // cout << word;
                counter++;
            }
        }

        return counter;
    }
};

int main() {
    Solution sol;

    vector<string> patterns = {"a", "abc", "bc", "d"};
    string word = "abc";

    int result = sol.numOfStrings(patterns, word);

    cout << result << endl;

    return 0;
}