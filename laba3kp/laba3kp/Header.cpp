#pragma once 

#include "Header.h" 



using namespace std;



vector<Agro> InputInfoIntoVector(int count)

{

	vector<Agro> MyVector;

	for (int i = 0; i < count; i++)

	{

		cout << "Input " << i + 1 << " element: " << endl;

		Agro temp = Agro();

		MyVector.push_back(temp);

	}

	return MyVector;

}



void WriteInfoIntoFile(string fileName, int numberOfElements, vector<Agro> MyVector)

{

	fstream ufile;

	ufile.open(fileName, ios::trunc | ios::out | ios::binary);

	if (!ufile.is_open())

	{

		cerr << "File openning failed!" << endl;

		return;

	}

	for (int i = 0; i < MyVector.size(); i++) ufile << MyVector[i].getCultureName() << ";" << MyVector[i].getFertilizer() << ";" << MyVector[i].getNorm() << ";" << MyVector[i].getDate() << ';' << MyVector[i].getContent() << endl;

	ufile.close();

	cout << "Copying succeed!" << endl;

	MyVector.clear();



}



int max(int a, int b)

{

	if (a > b) return a;

	return b;

}



vector<Agro> ReadInfoFromFile(string fileName)

{

	vector<Agro> newVector;

	vector<vector<string> > colStr(1000);

	vector<vector<double> > colDouble(1000);

	vector<int> colInt;

	int rowsCountTree = 0;



	rapidcsv::Document docCsv(fileName, rapidcsv::LabelParams(-1, -1), rapidcsv::SeparatorParams(';'));

	for (int j = 0; j < columnsCount - 3; j++)

	{

		colStr[j] = docCsv.GetColumn<string>(j);

		rowsCountTree = max(colStr[j].size(), rowsCountTree);

	}

	for (int j = columnsCount - 3; j < columnsCount - 1; j++)

	{

		colDouble[j - 2] = docCsv.GetColumn<double>(j);

		rowsCountTree = max(colDouble[j - 2].size(), rowsCountTree);

	}

	colInt = docCsv.GetColumn<int>(columnsCount - 1);

	rowsCountTree = max(colInt.size(), rowsCountTree);

	for (int i = 0; i < rowsCountTree; i++)

	{

		if (colStr[0][i] == "" || colStr[1][i] == "" || colInt[i] < 0 || colDouble[0][i] < 0 || colDouble[1][i] < 0) throw "Something went wrong! Cannot read all data!";

		Agro* temp = new Agro(colStr[0][i], colStr[1][i], colDouble[0][i], colDouble[1][i], colInt[i]);

		newVector.push_back(*temp);

	}

	return newVector;

}



void ShowInfo(Agro temp)

{

	cout << "================================" << endl;

	cout << "Culture name: " << temp.getCultureName() << endl;

	cout << "Fetilizer: " << temp.getFertilizer() << endl;

	cout << "Norm: " << temp.getNorm() << endl;

	cout << "Date: " << temp.getDate() << endl;

	cout << "Content: " << temp.getContent() << endl;

	cout << "================================" << endl;

}



void Search(int RangeA, int RangeB)

{

	ifstream fin("file.csv");

	if (!fin.is_open())

	{

		cout << "File opening was failed" << endl;

	}

	else

	{

		cout << "File is open" << endl;

		string str;

		bool flag = false;

		string date;

		cout << "Found information:" << endl;

		for (int i = RangeA; i < RangeB; i++)

		{

			while (!fin.eof())

			{

				date = to_string(i);

				str = "";

				fin >> str;

				size_t pos = str.find(';' + date + ';');

				if (pos != string::npos)

				{

					cout << str << endl;

					flag = true;

				}

			}

		}

		if (flag)

		{

			cout << "No matches found..." << endl;

		}

		fin.close();

	}

}



void Search(string compare)

{

	ifstream fin("file.csv");

	bool flag = false;

	if (!fin.is_open())

	{

		cout << "File opening was failed" << endl;

	}

	else

	{

		cout << "File is open" << endl;

		string str;

		cout << "Found information:" << endl;

		while (!fin.eof())

		{

			str = "";

			fin >> str;

			size_t pos = str.find(';' + compare + ';');

			if (pos != string::npos)

			{

				cout << str << endl;

				flag = true;

			}

		}

	}

	if (flag == false)

	{

		cout << "No matches found..." << endl;

	}

	fin.close();

}



vector<Agro> AddContent(vector<Agro> myVector)

{

	fstream fout("file.csv");

	if (!fout.is_open())

	{

		cout << "File opening for change content was failed" << endl;

	}

	else

	{

		Agro temp = Agro();

		myVector.push_back(temp);

		int overallstringnumber = myVector.size();

		for (int i = 0; i < overallstringnumber; i++)

			fout << myVector[i].getCultureName() << ";" << myVector[i].getFertilizer() << ";" << myVector[i].getNorm() << ";" << myVector[i].getDate() << ";"

			<< myVector[i].getContent() << ";\n";

		fout.close();

	}

	return myVector;

}



vector<Agro> DeleteContent(vector<Agro> myVector)

{

	fstream fout("file.csv");

	if (!fout.is_open())

	{

		cout << "File opening for change content was failed" << endl;

	}

	else

	{

		int overallstringnumber = myVector.size(),

			deletestringnumber = int_input("Input number of string to be deleted", 0, overallstringnumber);

		myVector.erase(myVector.begin() + deletestringnumber - 1);

		for (int i = 0; i < overallstringnumber; i++)

		{

			fout << myVector[i].getCultureName() << ";" << myVector[i].getFertilizer() << ";" << myVector[i].getNorm() << ";" << myVector[i].getDate() << ";" << myVector[i].getContent() << ";\n";

		}

		fout.close();

	}

	return myVector;

}



void Menu()

{

	cout << "\n================================" << endl;

	cout << "1. Input info;" << endl;

	cout << "2. Write info into file;" << endl;

	cout << "3. Read info from file;" << endl;

	cout << "4. Output info;" << endl;

	cout << "5. Search;" << endl;

	cout << "6. Edit info;" << endl;

	cout << "7. Exit;" << endl;

	cout << "================================\n\n" << endl;

}



void Start()

{

	vector<Agro> WriteVector;

	vector<Agro> ReadVector;

	int key = 0;

	while (key != 7)

	{

		Menu();

		key = int_input("Select operation: ", 0, 8);

		system("cls");

		switch (key)

		{

		case 1:

		{

			int numberofelements = int_input("Input number of elements: ", true);

			WriteVector = InputInfoIntoVector(numberofelements);

		}

		break;

		case 2:

			if (WriteVector.size() == 0)

			{

				cerr << "Choose operation #1 firstly...";

			}

			else

			{

				WriteInfoIntoFile("file.csv", WriteVector.size(), WriteVector);

			}

			break;

		case 3:

			ReadVector = ReadInfoFromFile("file.csv");

			cout << "Vector reading is done." << endl;



			break;

		case 4:

		{

			if (ReadVector.size() == 0)

			{

				cerr << "Choose operation #3 firstly...";

			}

			for (int i = 0; i < ReadVector.size(); i++)

			{

				ShowInfo(ReadVector[i]);

			}

		}

		break;

		case 5:

		{

			int searchkey = int_input("1) Date\n2) Type of fertilizer\n3)Name of culture\nInput key of search: ", 0, 4);

			switch (searchkey)

			{

			case 1:

			{

				int RangeA = int_input("Input first value of range: ", -1, 13);

				int RangeB = int_input("Input last value of range: ", RangeA, 13);

				Search(RangeA, RangeB);

			}

			break;

			case 2:

			{

				string typeoffertilizer = "";

				cin >> typeoffertilizer;

				Search(typeoffertilizer);

			}

			break;

			case 3:

			{

				string nameofculture = "";

				cin >> nameofculture;

				Search(nameofculture);

			}

			break;

			}

		}

		break;

		case 6:

		{

			int editkey = int_input("1) Add info into file.\n2) Delete info from file\nInput key: ", 0, 3);

			switch (editkey)

			{

			case 1:

				AddContent(ReadVector);

				break;

			case 2:

				DeleteContent(ReadVector);

				break;

			}

		}

		break;

		}



	}

}