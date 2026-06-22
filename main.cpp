#include <iostream>

using namespace std; 

int fib(int n)
{
	static int times_called = 0;
	times_called++;
	cout << "the fib function has been called " << times_called << " times." << endl;

	if (n <= 2)  // or base case could be: (n == 1 or n == 2)
	{
		return 1; 
	}
	else
	{
		return fib(n - 1) + fib(n - 2);
	}
	
}


int iterative_fib(int n)
{
	static int times_looped = 0;

	int index = 2;
	int fibNumber1 = 1;  // f(1) = 1
	int fibNumber2 = 1;  // f(2) = 1

	while (index < n)
	{
		times_looped++;
		int next = fibNumber1 + fibNumber2;
		fibNumber1 = fibNumber2;
		fibNumber2 = next;
		index++;
	}
	cout << "The loop iterated " << times_looped << " times." << endl;
	return fibNumber2;
}

int main()
{
	//comment and uncomment the instruction you want to run.

	// This calls the recursive function
	cout << fib(10) << endl;

	//This calls the iterative loop function
	//cout << iterative_fib(10) << endl;


}