#pragma once 



#include <iostream> 

#include <algorithm> 

#include <string> 

#include <locale.h> 

#include <stdio.h> 

#include <fstream> 

#include <vector> 

#include <iostream> 

#include "Utils.h" 



using namespace std;



class Agro

{

private:

	string culture_name;

	string fertilizer;

	double norm;

	int date;

	double content;

public:

	Agro()

	{

		cout << "Input culture name: ";

		cin >> culture_name;

		this->culture_name = culture_name;

		cout << endl;

		date = int_input("Input date(month) : ");

		this->date = date;

		cout << endl;

		norm = double_input("Input norm: ");

		this->norm = norm;

		cout << endl;

		content = double_input("Input content of fertilizer: ");

		this->content = content;

		cout << endl;

		cout << "Input name of fertilizer: ";

		cin >> fertilizer;

		this->fertilizer = fertilizer;

		cout << endl;

	}



	Agro(string cn, string f, double n, double c, int d)

	{

		cout << "Всем привет, я только проснулся" << endl;

		setCultureName(cn);

		setFertilizer(f);

		setNorm(n);

		setDate(d);

		setContent(c);

	}



	void setCultureName(string cn);

	void setFertilizer(string f);

	void setNorm(double n);

	void setDate(int d);

	void setContent(double c);



	string getCultureName();

	string getFertilizer();

	double getNorm();

	int getDate();

	double getContent();

};

