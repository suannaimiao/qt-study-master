#include <iostream>
#include "Circle.h"
#include <string>

using namespace std;
using namespace Circle;

int getMax(int a, int b, bool (*p)(int a, int b));
int calculator(int a, int b, int (*p)(int a, int b));
void swap(int* p1, int* p2);
void swap(int& a, int& b);

int main2()
{
#pragma region 1. namespace
	double rad = 5;
	// 1. 不写 using namespace Circle;
	//cout << "LengthOfCircle: " << Circle::getLengthOfCircle(rad) << endl;
	//cout << "AreaOfCircle: " << Circle::getAreaOfCircle(rad) << endl;
	// 2. 写 using namespace Circle;
	cout << "LengthOfCircle: " << getLengthOfCircle(rad) << endl;
	cout << "AreaOfCircle: " << getAreaOfCircle(rad) << endl;
#pragma endregion

#pragma region 1. basic type maxValue minValue
	cout << "-- 1. basic type maxValue minValue --" << endl;
	cout << "int maxValue: " << INT_MAX << endl;
	cout << "int minValue: " << INT_MIN << endl;

	cout << "uint maxValue: " << UINT_MAX << endl;

	cout << "long int maxValue: " << LONG_MAX << endl;
	cout << "long int maxValue: " << LONG_MIN << endl;

	cout << "long long int maxValue: " << LLONG_MAX << endl;
	cout << "long long int maxValue: " << LLONG_MIN << endl;
#pragma endregion

#pragma region 2. inline function
	cout << "-- 2. inline function --" << endl;
	/* 特点
	 * 减少函数调用开销: 内联函数通常用于优化小型、频繁调用的函数, 因为它避免了函数调用的常规开销(如参数传递、栈操作等)
	 * 编译器决策: 即使函数被声明为内联, 编译器也可能决定不进行内联, 特别是对于复杂或递归函数
	 * 适用于小型函数: 通常只有简单的、执行时间短的函数适合做内联
	 * 定义在每个使用点: 内联函数的定义(而非仅是声明)必须对每个使用它的文件都可见, 通常意味着将内联函数定义在头文件中
	 */

	int res2 = max(26, 54); // 相当于那段代码就在这
	cout << res2 << endl;

	/* 注意事项:
	 * 过度使用的风险：不应滥用内联函数, 因为这可能会增加最终程序的大小(代码膨胀)。对于大型函数或递归函数, 内敛可能导致性能下降
	 * 编译器的决定：最终是否将函数内联是由编译器决定的, 即使函数被标记为inline
	 * 适用场景：最适合内联的是小型函数和在性能要求高的代码中频繁调用的函数
	 *
	 * 内联函数是一种用于优化程序性能的工具，但需要合理使用，以确保代码的可维护性和性能的平衡
	 */
#pragma endregion

#pragma region 3. Lambda
	cout << "-- 3.1 Lambda --" << endl;
	auto add = [](int a, int b)-> int
		{
			return a + b;
		};
	cout << add(26, 54) << endl;

	int a = 26;
	int b = 54;
	int res3_1 = getMax(a, b, [](int a, int b)-> bool
		{
			return a > b;
		});
	cout << res3_1 << endl;

	cout << "-- 3.2 Lambda catch params --" << endl;
	int x = 26;
	int y = 54;
	// 1. 按需要捕获参数
	auto res3_2 = [x, y]() -> int
		{
			//x++;
			//x = 15; // 不支持修改, 因为这里相当于值拷贝
			return x + y;
		};
	cout << res3_2() << endl;

	// 2. 捕获所有参数
	auto res3_3 = [=]() -> int
		{
			//x++;
			//x = 15; // 不支持修改, 因为这里相当于值拷贝
			return x + y;
		};
	cout << res3_3() << endl;

	// 3. 引用方式捕获所有参数
	auto res3_4 = [&]() -> int
		{
			x = 15; // 支持修改, 因为这里相当于引用了地址
			return x + y;
		};
	cout << res3_4() << endl;
	cout << "x = " << x << endl;
#pragma endregion

#pragma region 4. Exercise
	cout << "4. Exercise" << endl;
	int res = 0;
	bool loop = false;
	while (loop)
	{
		cout << "input two nums please..." << endl;
		int c, d;
		cin >> c;
		cin >> d;
		//auto add1 = [=]()->int
		//	{
		//		return c + d;
		//	};
		//cout << add1() << endl;
		cout << "please input operator..." << endl;
		char _oper;
		cin >> _oper;
		switch (_oper)
		{
		case '+':
			res = calculator(c, d, [](int c, int d)->int
				{
					return c + d;
				});
			cout << "result: " << res << endl;
			break;
		case '-':
			res = calculator(c, d, [](int c, int d)->int
				{
					return c - d;
				});
			cout << "result: " << res << endl;
			break;
		case '*':
			res = calculator(c, d, [](int c, int d)->int
				{
					return c * d;
				});
			cout << "result: " << res << endl;
			break;
		case '/':
			res = calculator(c, d, [](int c, int d)->int
				{
					return c / d;
				});
			cout << "result: " << res << endl;
			break;
		default:
			loop = false;
			cout << "calculate over" << endl;
			break;
		}
	}
#pragma endregion

#pragma region 5. Reference
	cout << "5. Reference" << endl;
	int num1 = 26;
	int num2 = 54;
	swap(&num1, &num2);
	cout << "num1 -- " << num1 << endl;
	cout << "num2 -- " << num2 << endl;
	int num3 = 62;
	int num4 = 45;
	swap(num3, num4);
	cout << "num3 -- " << num3 << endl;
	cout << "num4 -- " << num4 << endl;
#pragma endregion


	return 0;
}

int getMax(int a, int b, bool (*p)(int a, int b))
{
	if (p(a, b))
	{
		return a;
	}
	return b;
}

inline int max(int x, int y)
{
	return x > y ? x : y;
}

int calculator(int a, int b, int (*p)(int a, int b))
{
	cout << "计算开始..." << endl;
	return p(a, b);
}

void swap(int* p1, int* p2)
{
	int tmp = *p1;
	*p1 = *p2;
	*p2 = tmp;
}

void swap(int& a, int& b)
{
	int tmp = a;
	a = b;
	b = tmp;
}

/*
* 特性			Lambda函数												内联函数
* 定义			一种匿名函数, 通常用于定义在需要的地方						一种常规函数, 通过inline关键字定义
* 用途			提供一种快捷方式来定义临时、小型的函数						用于优化小型函数, 减少函数调用的开销
* 语法			使用[capture](params) -> 返回值类型 { body } 的形式定义	使用常规函数定义语法, 但在前面加上inline关键字
* 生命周期		在定义它们的作用域内有效									在整个程序执行期间有效
* 捕获外部变量	可以捕获外部外部作用域中的变量(按值或引用)					不能直接捕获外部变量, 只能通过参数传递
* 调用方式		作为函数对象, 可直接调用									像普通函数一样调用
* 优化			可以被编译器自动内联化, 但这取决于编译器优化策略				明确请求编译器尝试内联, 但实际内联也取决于编译器
* 可见性			通常只在定义它们的局部作用内可见							可以在定义它的任何作用域内可见
* 使用场景		适用于一次性使用的场景, 如作为回调、在算法中使用等			适合于频繁调用的小型函数
*/