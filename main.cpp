#include<iostream>

class get_sum
{
public:
	bool operator()(int value)
	{
		return value % 3 == 0;
	}
};

void Print(int* arr, int size)
{
	for (int i = 0; i < size; i++)
	{
		if (i > 0)
			std::cout << ", ";
		std::cout << arr[i];
	}
	std::cout << std::endl;
}

void Function(int* arr, int size, get_sum functor)
{
	int sum = 0, count = 0;
	for (int i = 0; i < size; ++i)
	{
		if (functor(arr[i]))
		{
			sum += arr[i];
			count++;
		}
	}
	std::cout << "[OUT]: get_sum() = " << sum << std::endl;

	std::cout << "[OUT] get_count() = "<<count << std::endl;
}

int main()
{
	const int size = 6;
	int arr[size] = { 4,1,3,6,25,54 };

	std::cout << "[IN]: ";
	Print(arr, size);
	Function(arr, size, get_sum());
}