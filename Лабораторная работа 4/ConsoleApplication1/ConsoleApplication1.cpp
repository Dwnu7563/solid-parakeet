#include <iostream>
#include <string>
#include <fstream>
using namespace std;

void SetColor(const string& color) {
	if (color == "red") {
		system("color 4F");
	}
	else if (color == "blue") {
		system("color 1F");
	}
	else if (color == "green") {
		system("color 2F");
	}
}

int main() {
	setlocale(0, "");
	string color, fav_word;
	
	ifstream fin("setting.txt");
	if (fin.is_open()) {
		fin >> color >> fav_word;
		fin.close();
		
		SetColor(color);

		cout << "Любимое слово: " << fav_word << endl;

		char choice;
		cout << "Хотите изменить параметры (y, n)? ";
		cin >> choice;
		if (choice == 'y' or choice == 'Y') {
			cout << "Введите новый цвет (red, blue, green): ";
			cin >> color;
			cout << "Введите новое любимое слово: ";
			cin >> fav_word;

			ofstream fout("setting.txt");

			fout << color << " " << fav_word;
			fout.close();
			cout << "\nУспешно обновленно!";
		}
	}
	else {
		cout << "Введите цвет (red, blue, green): ";
		cin >> color;
		cout << "Введите любимое слово: ";
		cin >> fav_word;

		ofstream fout("setting.txt");

		fout << color << " " << fav_word;
		fout.close();
		cout << "\nУспешно обновленно!";
	}
	return 0;
}