#include<bits/stdc++.h>
using namespace std;

int printLargest(vector<int> &arr){
	int size = arr.size();
	int maxi = INT_MIN;

	for (int i = 0; i < size; ++i)maxi = max(maxi, arr[i]);

	return maxi;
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

	cout << printLargest(arr);
}