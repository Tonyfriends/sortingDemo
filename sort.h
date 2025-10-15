#pragma once
#ifndef HOFER_SORT_H
#define HOFER_SORT_H

#include <vector>
#include <string>
#include <iostream>

using namespace std;

namespace sorting {
	struct SortByLength{
		bool operator()(const string& a, const string& b) const;
	};

	bool sortDescending(int a, int b);

	template <typename T>
	void displayVector(const vector<T>& vec) {
		for (const T& element : vec){
			cout << element << " ";
		}
		cout << endl;
	}

}
#endif
