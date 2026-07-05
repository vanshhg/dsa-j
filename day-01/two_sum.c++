#include<bits/stdc++.h>
using namespace std;

//brute force 
vector<int> two_sum1(vector<int> & nums, int target){
    int n = nums.size();
    for(int i=0;i<n;i++){   //it uses nested loop so tc will be - o(n*n)
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j]==target){
                return {i,j};
            }
        }
    }
    return {};
}

//optimal appraoch using Map
vector<int> two_sum(vector<int> & nums, int target){
    int n = nums.size();
    unordered_map<int, int> mp;

    for(int i=0;i<n;i++){ // on loop so o(n) is tc
        int val = target-nums[i];
        if(mp.find(val) != mp.end()){ //found the elements
            return {mp[val], i};
        }
        mp[nums[i]]=i;
    }
    return {-1,-1};
}

int main(){
    vector<int> nums = {2,7,11,15};
    int target = 9;
    //vector<int> result = two_sum1(nums, target);
    vector<int> result = two_sum(nums, target);

    for(int i=0; i<result.size(); i++){
        cout << result[i] << " ";
    }
    cout << endl;
}