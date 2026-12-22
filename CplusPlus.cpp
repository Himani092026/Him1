#include <iostream>

using namespace std;

class Cat{
	public:
		int age;
	
	Cat()
	{
		age = 123;
	}
	
};

int main()
{
	Cat Frisky;
	
	cout << Frisky.age << endl;
	
}

