#include <iostream>
#include <vector>
using namespace std;


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        vector<int> index;

        for (int i = 0; i < nums.size(); i++){
            for (int j = i+1; j < nums.size(); j++){
                if(j < nums.capacity() && nums[i] + nums[j] == target){
                    index.push_back(i);
                    index.push_back(j);
                    return index;
                }
            }
        }
        return index;
    }
};

int main(){
    Solution sol;

    vector<int> nums = {-1,-2,-3,-4,-5};
    int target = -8;

    vector<int> result = sol.twoSum(nums, target);
    for(int a : result){
        cout << a << endl;
    }

    return 0;
}