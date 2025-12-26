#include <iostream>

using namespace std;

class Person
{
public:
	// 构造
	Person();
	Person(string name, int age);
	Person(string n);
	~Person();

	// get set
	string getName();
	void setName(string name);

	int getAge();
	void setAge(int age);

	// 运算符重载
	bool operator==(Person p);

private:
	string name;
	int age;
};

Person::Person()
{
	this->name = "";
	this->age = 0;
}

Person::Person(string name, int age)
{
	this->name = name;
	this->age = age;
}

Person::Person(string n) :name(n)
{
}

Person::~Person()
{
	cout << "析构函数被调用了 -- " << this->name << endl;
	name = "";
	age = 0;
}

string Person::getName()
{
	return this->name;
}

void Person::setName(string name)
{
	this->name = name;
}

int Person::getAge()
{
	return this->age;
}

void Person::setAge(int age)
{
	this->age = age;
}

bool Person::operator==(Person p)
{
	if (this->getName()._Equal(p.getName()) && this->age == p.age)
	{
		return true;
	}
	return false;
}

int main3()
{
	Person p1("Tom", 26);
	Person p2("Jerry", 54);
	Person p3("Tom", 26);

	if (p1 == p2)
	{
		cout << p1.getName() << " = " << p2.getName() << endl;
	}
	else
	{
		cout << p1.getName() << " != " << p2.getName() << endl;
	}

	if (p1 == p3)
	{
		cout << p1.getName() << " = " << p3.getName() << endl;
		cout << p1.getAge() << " = " << p3.getAge() << endl;
	}
	else
	{
		cout << p1.getName() << " != " << p3.getName() << endl;
	}

	Person p4("Kitty");
	cout << p4.getName() << endl;

	Person* p5 = new Person();
	p5->setName("Tiger");
	p5->setAge(26);
	cout << p5->getName() << endl;
	cout << p5->getAge() << endl;

	delete p5;

	return 0;
}