#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include "sort.h"

using namespace std;

namespace sorting {
	bool SortByLength::operator()(const string& a, const string& b) const {
		return a.size() < b.size();
	}

	bool sortDescending(int a, int b){
		return a > b;
	}
}
