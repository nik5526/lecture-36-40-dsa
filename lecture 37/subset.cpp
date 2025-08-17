#include<iostream>
#include<vector>
using namespace std;
void solve(vector<int>& subset,int index, vector<int>& output,vector<vector<int>>& ans){
    //base case
    if(index>= subset.size()){
        ans.push_back(output);
        return ;
    }
    //external
    solve(subset,index+1,output,ans);
    //internal
    int element = subset[index];
    output.push_back(element);
    solve(subset,index+1,output,ans);
}
int main(){
    vector<int> subset = {1,2,3};
    int index =0;
    vector<int> output;
    vector<vector<int>> ans;
    solve(subset,index,output,ans);
}