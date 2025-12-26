#include <iostream>
using namespace std;

class Base
{
	virtual void Print() = 0;
};

class Derived : public Base
{
public:
	void Print() override
	{
		cout << "ÖØÐ´·½·¨" << endl;
	};
};

int main()
{
	//Base b;

	Derived d;
	d.Print();

	return 0;
}