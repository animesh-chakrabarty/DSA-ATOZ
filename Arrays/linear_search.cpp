#include<bits/stdc++.h>
using namespace std;

int findTarget(vector<int>& arr, int n){
	int size = arr.size();
	for(int i = 0; i<size; i++){
		if(arr[i] == n)return i;
	}

	return -1;
}

int main(){
	int n, target;
	cin >> n;

	vector<int> arr;
	for(int i = 0; i < n; i++){
		int x;
		cin >> x;
		arr.push_back(x);
	}

	cin >> target;

	cout << findTarget(arr, target);
}