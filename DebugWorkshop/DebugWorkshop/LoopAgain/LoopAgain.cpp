#include <iostream>

int main()
{
	unsigned int size = 0;
	int i = 0;
	int t1 = 0, t2 = 1;

	std::cout << "what is the size of the series? ";
	std::cin >> size;

	while (i < size)
	{
		if (i + 1 != size)
		{
			std::cout << t1 << ", ";
		}
		else
		{
			std::cout << t1;
		}

		int nextTerm = t1 + t2;
		t1 = t2;
		t2 = nextTerm;

		i++;
	}

	return 0;
}