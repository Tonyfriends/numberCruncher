#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <algorithm>
#include <iterator>
#include <numeric>

using namespace std;

void display_int(int num){
	cout << num << ' ';
}

int main() {
	cout << "The Number Cruncher Program\n\n";

	vector<int> numbers;
	numbers.reserve(11); // reserve cap for 11 elements

	//fill vector with random number
	srand(time(nullptr)); // seed random generator w current time

	for(int i = 0; i < numbers.capacity(); i++){
		int number = rand() % 30;
		numbers.push_back(number);
	}

	//display rnad num
	cout << numbers.size() << " Random Numbers: ";
	for_each(numbers.begin(), numbers.end(), display_int);
	cout << endl;

	//sort numbers in asc order
	sort(numbers.begin(), numbers.end());
	cout << numbers.size() << " Sorted Numbers: ";
	for_each(numbers.begin(), numbers.end(), display_int);
	cout << endl;

	//calc the sume of numbers
	int sum = accumulate(numbers.begin(), numbers.end(), 0);
	cout << "Sum = " << sum << " | ";

	//calc average
	int avg = sum / numbers.size();
	cout << "Average = " << avg << " | ";

	//find max
	auto maxIter = max_element(numbers.begin(), numbers.end());
	cout << "Max = " << *maxIter << " | ";

	//find min
	auto minIter = min_element(numbers.begin(), numbers.end());
	cout << "Min = " << *minIter << endl;

	int serchNum = 10;
	bool numExists = binary_search(numbers.begin(), numbers.end(), serchNum);

	if (numExists){
		// if it exists count instances
		int c = count(numbers.begin(), numbers.end(), serchNum);
		cout << "The number " << serchNum << " occurs " << c  << " time(s)." << endl;
	}else{
		cout <<  serchNum << " is not included in this group." << endl << endl;
	}
}
