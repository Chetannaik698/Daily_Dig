#include <iostream>
#include <vector>
using namespace std;

//brute fore appraoch
vector<int> ProductOfArrayExceptSelf(vector<int>& nums) {
    vector<int> ans(nums.size(), 1);
    for(int i=0; i<nums.size(); i++) {
        int prod = 1;
        for(int j=0; j<nums.size(); j++) {
            if(i != j)
                prod *= nums[j];
        }
        ans[i] = prod;
    }

    return ans;
}

//optimal appraoch => time complexity O(n)
 vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);
        vector<int> prefix(n, 1);
        vector<int> sufix(n, 1);

        //prefix
        for(int i=1; i<n; i++) {
            prefix[i] = prefix[i-1] * nums[i-1];
        }

        //sufix
         for(int i=n-2; i>=0; i--) {
            sufix[i] = sufix[i+1] * nums[i+1];
        }

        //ans
        for(int i=0; i<n; i++){
            ans[i] = prefix[i] * sufix[i];
        }

    return ans;
    }

int main() 
{
    vector<int> nums = { 1, 2, 3, 4 };
    vector<int> ans(nums.size(), 1);
    
    ans = productExceptSelf(nums);

    for(int val : ans) {
        cout << val << endl;
    }

}