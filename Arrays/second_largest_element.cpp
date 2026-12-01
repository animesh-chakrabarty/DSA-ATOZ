#include<bits/stdc++.h>
using namespace std;

int printSecondLargest(vector<int> &arr){
	int size = arr.size();
	int maxi = INT_MIN;
	int sMaxi = maxi;

	for (int i = 0; i < size; ++i){
		if(arr[i] > maxi){
			sMaxi = maxi;
			maxi = arr[i];
		}
		else if(arr[i] > sMaxi && arr[i] < maxi) sMaxi = arr[i];
	}

	return sMaxi;
}

int main(){
	int n;
	cin >> n;

	vector<int> arr;
	for (int i = 0; i < n; ++i)
	{
		int x;
		cin >> x;
		arr.push_back(x);
	}

	cout << printSecondLargest(arr);
}