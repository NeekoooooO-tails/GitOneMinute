#include<iostream>
#include<thread>
#include<opencv2/opencv.hpp>
#include"Func1.h"

using namespace std;

class Animal {
public:
	
	virtual void speak() {
		std::cout << "Animal speaks" << std::endl;
	}
};

class Dog :public Animal {
public:
	void speak() override { std::cout << "Dog speaks" << std::endl;}
};

class Cat :public Animal {
public:
	void speak() override { std::cout << "Cat speaks" << std::endl; }
};

void makeSound(Animal* animal) {
	animal->speak();
}

//值传递
void modifyValue(int x)
{
	x = x * 2;
	cout << "值传递：" <<  x << endl;
}
void valuePassDemo() {
	int num = 10;
	cout << "调用前 num = " << num << endl;
	modifyValue(num);
	cout << "调用后 num = " << num << endl;  // 原值不变
}

//指针传递
void modifyPointer(int *x)
{
	*x = 2 * *x;
	cout << "指针传递：" << *x << endl;

}
void pointerPassDemo() {
	int num = 10;
	cout << "调用前 num = " << num << endl;
	modifyPointer(&num);  // 传递地址
	cout << "调用后 num = " << num << endl;  // 原值被修改
}
//引用传递
void modifyReference(int& x)
{
	cout << "引用传递前：" << x << endl;
	x = 2 * x;
	cout << "引用传递后：" << x << endl;

}
void referencePassDemo() {
	int num = 10;
	cout << "调用前 num = " << num << endl;
	modifyReference(num);
	cout << "调用后 num = " << num << endl;  // 原值被修改
}


int main()
{
	//Dog dog;
	//Cat cat;
	//makeSound(&dog);
	//makeSound(&cat);

	//std::cin.get();
	///*std::this_thread::sleep_for(std::chrono::seconds(3));
	//system("pause");*/
	////getchar();
	/*int x1 = 2;
	int *x2;
	*x2 = 2;
	int x3 = 2;*/
	
	valuePassDemo();
	pointerPassDemo();
	referencePassDemo();
	


	return 0;
}