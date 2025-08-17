#include <iostream>
#include <vector>
using namespace std;

class Solution {

private:
    void solve(vector<int> nums,int index,vector<vector<int>>& ans){
        if(index>=nums.size()){
            ans.push_back(nums);
            return ;
        }

        for(int j =index;j<nums.size();j++){
            swap(nums[index],nums[j]);
            solve(nums,index+1,ans);
            //backtracking, because if loop ends and we go to the next element i.e b than we have to make the  nums 123 again so that we can swap the next element and make it to the first index.
            swap(nums[index],nums[j]);
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        int index = 0;
        solve(nums,index,ans);
        return ans;
    }
};

int main() {
    Solution sol;

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<vector<int>> permutations = sol.permute(nums);

    cout << "All permutations:\n";
    for (const auto &perm : permutations) {
        for (int num : perm) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
