#include<iostream>
#include <vector>
#include <algorithm> 
using namespace std;

int main() {
    vector<int> nums = {2, 2, 1, 1, 1};
    int n = nums.size();
    int majEle = 0;

    //1.solution1
    // for(int val : nums) {
    //     int freq = 0;
    //     for(int el : nums) {
    //         if(el == val) {
    //             freq++;
    //         }
    //     }

    //     if(freq > n/2) {
    //         majEle = val;
    //     }
    // }

    //2.solution2
    sort(nums.begin(), nums.end());

    int freq = 1, ans = nums[0];
    for(int i=1; i<n; i++) {
        if(nums[i] == nums[i-1]) {
            freq++;
        }else{
            freq = 1;
            ans = nums[i];
        }

        if(freq > n/2) {
            majEle = ans;
        }
    }

    cout << majEle << endl;

}