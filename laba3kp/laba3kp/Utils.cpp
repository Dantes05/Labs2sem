#include <iostream> 

#include "Utils.h" 



using namespace std;



int int_input(const char query[])

{

	int x;

	cout << query;

	while ((cin >> x).fail())

	{

		cin.clear();

		cin.ignore(cin.rdbuf()->in_avail());

		cout << "Input error. Try again:" << endl;

	}

	return x;

}



int int_input(const char query[], int RangeA, int RangeB)

{

	int x;

	cout << query;

	while ((cin >> x).fail() || x <= RangeA || x >= RangeB)

	{

		cin.clear();

		cin.ignore(cin.rdbuf()->in_avail());

		cout << "Input error. Try again:" << endl;

	}

	return x;

}



int int_input(const char query[], bool flag)

{

	int x;

	cout << query;

	while ((cin >> x).fail() || x <= 0)

	{

		cin.clear();

		cin.ignore(cin.rdbuf()->in_avail());

		cout << "Input error. Try again:" << endl;

	}

	return x;

}



double double_input(const char query[])

{

	double x;

	cout << query;

	while ((cin >> x).fail() || x <= 0)

	{

		cin.clear();

		cin.ignore(cin.rdbuf()->in_avail());

		cout << "Input error. Try again:" << endl;

	}

	return x;

}

