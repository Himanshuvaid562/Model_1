#include<iostream>
#include<vector>
using namespace std;

int majorele(vector<int>&nums){
	int freq=0,ans=0;

	for(int i=0;i<nums.size();i++){
		if(freq==0){
			ans=nums[i];
		}
		if(ans==nums[i]){
			freq++;
		}else{
			freq--;
		}
	}
	int count=0;
	for(int val:nums){
		if(val==ans){
			count++;
		}
	}

	if(count>nums.size()/2){
		return ans;
	}else{
		return -1;
	}
}

int main(){
	vector<int>nums={1,1,2,2,2,2,3,3,3,4,4,4};

	int major=majorele(nums);
	cout<<major;
	return 0;
}
