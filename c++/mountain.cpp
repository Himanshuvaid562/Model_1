#include<iostream>
using namespace std;

int main(){
	int n=6;
	int arr[n]={0,3,8,9,5,2};

	int st=1,end=5;
	while(st<=end){
		int mid=st+(end-st)/2;
		if(arr[mid-1]<arr[mid]&&arr[mid+1]<arr[mid]){
			return mid;
		}else if(arr[mid-1]<arr[mid]){
			st=mid+1;
		}else{
			end=mid-1;
		}
	}
	return -1;
}
