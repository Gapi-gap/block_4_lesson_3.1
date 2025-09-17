#include<iostream>

class Calculation
{
public:
	Calculation() = default;

	bool set_num1(int number)
	{
		if (number != 0)
		{
			num1_ = number;
			return true;
		}
		return false;
	}

	bool set_num2(int number)
	{
		if (number != 0)
		{
			num2_ = number;
			return true;
		}
		return false;
	}

	double divide_1_2()
	{
		return num1_ / num2_;
	}

	double divide_2_1()
	{
		return num2_ / num1_;
	}

	double subtract_2_1()
	{
		return num2_ - num1_;
	}

	double subtract_1_2()
	{
		return num1_ - num2_;

	}

	double add()
	{
		return num1_ + num2_;
	}
	double multiply()
	{
		return num1_ * num2_;
	}



private:
	double num1_ = 1;
	double num2_ = 1;
};

int main()
{
	setlocale(LC_ALL, "ru");
	Calculation calc;
	while (true) {
		int num1, num2;
		std::cout << "Введите num1: ";
		std::cin >> num1;
		while(!calc.set_num1(num1))
		{
			std::cout << "Неверный ввод num1" << std::endl;
			std::cout << "Введите num1: ";
			std::cin >> num1;
		}
		std::cout << "Введите num2: ";
		std::cin >> num2;
		while (!calc.set_num2(num2))
		{
			std::cout << "Неверный ввод num2" << std::endl;
			std::cout << "Введите num2: ";
			std::cin >> num2;
		}

		std::cout << "num1 + num2 = " << calc.add()<<std::endl;
		std::cout << "num1 / num2 = " << calc.divide_1_2() << std::endl;
		std::cout << "num2 / num1 = " << calc.divide_2_1() << std::endl;
		std::cout << "num1 - num2 = " << calc.subtract_1_2() << std::endl;
		std::cout << "num2 - num1 = " << calc.subtract_2_1() << std::endl;
		std::cout << "num1* num2 = " << calc.multiply() << std::endl;

	}
	


}