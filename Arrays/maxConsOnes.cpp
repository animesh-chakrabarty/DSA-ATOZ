#include<bits/stdc++.h>
using namespace std;

int findMaxConsecutiveOnes(vector<int> &nums){
	int size = nums.size();
	int count = 0, maxi = 0;

	for (int i = 0; i < size; ++i)
	{
		if(nums[i] != 1){
			maxi = max(count, maxi);
			count = 0;
			continue; 
		}

		count++;
	}

	return max(maxi, count);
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

	cout << findMaxConsecutiveOnes(arr);
}