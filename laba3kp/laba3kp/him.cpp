#pragma once 

#include <string> 

#include "him.h" 



using namespace std;



void Agro::setCultureName(string cn)

{

	culture_name = cn;

}

void Agro::setFertilizer(string f)

{

	fertilizer = f;

}

void Agro::setNorm(double n)

{

	norm = n;

}

void Agro::setDate(int d)

{

	date = d;

}

void Agro::setContent(double c)

{

	content = c;

}



string Agro::getCultureName()

{

	return culture_name;

}

string Agro::getFertilizer()

{

	return fertilizer;

}

double Agro::getNorm()

{

	return norm;

}

int Agro::getDate()

{

	return date;

}

double Agro::getContent()

{

	return content;

}