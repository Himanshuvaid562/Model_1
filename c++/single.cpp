#include<iostream>
using namespace std;

int main(){
	int arr[9]={1,1,2,2,3,3,4,8,8};

	int st=1,end=8;

	while(st<=end){
	int mid=st+(end-st)/2;

	if(mid==0 && arr[0]!=arr[1]){
		cout<<arr[mid];
	}

	if(mid=8 && arr[7]!=arr[6]){
		cout<<arr[mid];
	}
		if(arr[mid-1]!=arr[mid]&&arr[mid]!=arr[mid+1]){
			cout<<arr[mid];
		}
		if(mid%2==0){
			if(arr[mid]==arr[mid-1]){
				end=mid-1;
			}else{
				st=mid+1;
			}
		}else{
			if(arr[mid]==arr[mid-1]){
				st=mid+1;
			}else{
				end=mid-1;
			}
		}
	}
	return -1;
}
