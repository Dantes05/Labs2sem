#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>
#include <locale.h>

using namespace std;



bool fileProcessing(string oldFile, string newFile)
{
	fstream fs;
	string temp = "", text = "";
	int oCounter = 0;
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
		if (text[i] == 'п')
			oCounter++;
		
	}
	int i = 0, j = 0;
	while (i < n)
	cout << "Количество символов 'п' в файле: " << oCounter << endl;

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
	string oldFilePath = "File1.txt";
	string newFilePath = "File2.txt";
	if (!fileProcessing(oldFilePath, newFilePath))
	{
		cerr << "Завершение работы программы..." << endl;
		return;
	}
}