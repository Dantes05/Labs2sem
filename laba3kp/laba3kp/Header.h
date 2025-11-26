#pragma once 

#include <iostream> 

#include <algorithm> 

#include <string> 

#include <locale.h> 

#include <stdio.h> 

#include <fstream> 

#include <vector> 

//#include "rapidcsv.h" 

#include "him.h" 



using namespace std;



const int columnsCount = 5;



vector<Agro> InputInfoIntoVector(int count);

void WriteInfoIntoFile(string fileName, int numberOfElements, vector<Agro> MyVector);

vector<Agro> ReadInfoFromFile(string fileName);

void ShowInfo(vector<Agro> myVector, int i);

void Search(int RangeA, int RangeB);

void Search(string compare);

vector<Agro> AddContent(vector<Agro> myVector);

vector<Agro> DeleteContent(vector<Agro> myVector);

void Menu();

void Start();

int max(int a, int b);