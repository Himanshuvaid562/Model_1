#include<iostream>
#include<climits>
#include<vector>
using namespace std;

int kadan(vector<int>&nums){
	int currsum=0;
	int max_sum=INT_MIN;

	for(int val:nums){
		currsum+=val;
		max_sum=max(currsum,max_sum);

		if(currsum<0){
			currsum=0;
		}
	}
	return max_sum;
}

int main(){
	vector<int>nums={1,2,3,4,5,-5,-43,4};

	cout<<kadan(nums);
	return 0;
}
