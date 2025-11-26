#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>
#include <locale.h>

using namespace std;
//Удалить каждый символ '?', стоящий после ';', и подсчитать общее количество символов 'о и 'O'


bool fileProcessing(string oldFile, string newFile)
{
	fstream fs;
	string temp = "", text = "";
	int oCounter = 0, OCounter = 0;
	fs.open(oldFile, fstream::in);
	if (!fs.is_open())
	{
		cerr << "Произошла ошибка при открытии файла..." << endl;
		return false;
	}
	else
	{
		cout << "Данные из файла успешно считаны." << endl;
	}
	while (!fs.eof())
	{
		getline(fs, temp);
		text += temp + '\n';
	}
	for (int i = 0; i < text.size() - 1; i++)
	{
		if (text[i] == ';')
			text[i] = 'и';
		if (text[i] == '+')
			oCounter++;
		if (text[i] == '-')
			OCounter++;
	}
	cout << "Количество символов '+' в файле: " << oCounter << endl;
	cout << "Количество символов '-' в файле: " << OCounter << endl;
	fs.close();
	fs.open(newFile, fstream::out);
	if (!fs.is_open())
	{
		cerr << "Произошла ошибка при открытии файла для записи..." << endl;
		return false;
	}
	else
	{
		cout << "Файл для записи успешно открыт." << endl;
	}
	fs << text;
	cout << "Обработанные данные, которые были записаны в файл:" << endl;
	cout << text << endl;
}



void main()
{
	setlocale(LC_ALL, "rus");
	string oldFilePath = "1.txt";
	string newFilePath = "2.txt";
	if (!fileProcessing(oldFilePath, newFilePath))
	{
		cerr << "Завершение работы программы..." << endl;
		return;
	}
}
