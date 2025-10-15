#include <iostream>
#include <algorithm>
#include "sort.h"

using namespace std;
using namespace sorting;

int main() {
	cout << "Sort Demo" << endl << endl;

	// int
	vector<int> nums{ 5, 12, 3, 7, 19, 7 };
	cout << "Original numbers: ";
	displayVector(nums);
	cout << endl;

	//default sort
	sort(nums.begin(), nums.end());
	cout << "Sort ascending: ";
	displayVector(nums);
	cout << endl;

	// descending sort
	sort(nums.begin(), nums.end(), sortDescending);
	cout << "Sort descending (function comparator): ";
	displayVector(nums);
	cout << endl;

	// strings
	vector<string> words { "apple", "kiwi", "banana", "pear", "grape" };
	cout << "Original words: ";
	displayVector(words);
	cout << endl;

	// default sort
	sort(words.begin(), words.end());
	cout << "Sort alphaabetical: ";
	displayVector(words);
	cout << endl;

	// functor comparator by len
	sort(words.begin(), words.end(), SortByLength());
	cout << "Sorted by length (functor): ";
	displayVector(words);
	cout << endl;

	// lambda rev alphabetical
	sort(words.begin(), words.end(), [](const string& a, const string& b) {
		return a > b; });
	cout << "Sorted reverse alphabetical (lambda): ";
	displayVector(words);
	cout << endl;

	// stable sort
	vector<pair<string, double>> fruits{
		{"apple", 1.29}, {"banana", .99}, {"pear", 1.49}, {"kiwi", 2.00}
	};

	cout << "Original fruit pairs: ";
	for (auto& f : fruits) cout << "(" << f.first << "," << f.second << ") ";
	cout << endl;

	// sort by second value
	sort(fruits.begin(), fruits.end(),
		[](auto& a, auto& b) { return a.second < b.second; });

	cout << "sorted by count (stable_sort): ";
	for (auto& f : fruits) cout << "(" << f.first << "," << f.second << ") ";
	cout << endl;
}
