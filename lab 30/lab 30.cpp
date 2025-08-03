
#include <iostream>
using namespace std;
int square(int num);

int main()
{
	int num= 20;
	int newNum = square(num);
	cout << newNum;
	return 0;
}
int square(int num) {
	int result = num * num;
	return result;
}