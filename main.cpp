#include<iostream>
#include<vector>
#include<algorithm>

struct Counter
{
	void operator()(int value)
	{
		if (value % 3 == 0)
		{
			sum += value;
			count++;
		}
	}
	int get_sum() const
	{
		return sum;
	}
	int get_count() const
	{
		return count;
	}
	int sum = 0;
	int count = 0;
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

int main()
{
	std::vector<int> numbers = { 4, 1, 3, 6, 25, 54 };
	Counter counter = std::for_each(numbers.begin(), numbers.end(), Counter());
	std::cout << "[OUT]: get_sum() = " << counter.get_sum() << std::endl;
	std::cout << "[OUT]: get_count() = " << counter.get_count() << std::endl;
}