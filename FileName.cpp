#include <iostream>
using namespace std;
int main() {
	setlocale(0, "");
	int a;
	int b;
	int c;
	int d;
	int e;
	cout << "[+] Переводчик" << endl << endl << "[1] Русские слова" << endl << "[2] Английские слова" << endl << endl << "[3] Выйти" << endl<<"Выберите действие"<<endl;
	cin >> b;
	switch (b) {
	case 1:
		cout << "Список русских слов" << endl;
		cout << endl << "[1] Красный" << endl << "[2] Зеленый" << endl << "[3] Синий" << endl << "[4] Машина" << endl << "[5] Мяч" << endl << "[6] Дорога" << endl << "[7] Ананас" << endl << "[8] Яблоко" << endl << "[9] Курица" << endl << "[10] Дом" << endl << "[11] Самолет" << endl << "[12] Облако" << endl << "[13] Чай" << endl << "[14] Карандаш" << endl << "[15] Ручка" << endl;
		cout << "Выберите слово перевод которого необходим"<<endl;
		cin >> c;
		switch (c) {
		case 1:
			cout << "[+] Красный -> red";
			break;
		case 2:
			cout << "[+] Зеленый -> green";
			break;
		case 3:
			cout << "[+] Синий -> Blue";
			break;
		case 4:
			cout << "[+] Машина -> car";
			break;
		case 5:
			cout << "[+] Мяч -> ball";
			break;
		case 6:
			cout << "[+] Дорога -> road";
			break;
		case 7:
			cout << "[+] Ананас -> pineapple";
			break;
		case 8:
			cout << "[+] Яблоко -> apple";
			break;
		case 9:
			cout << "[+] Курица -> chicken";
			break;
		case 10:
			cout << "[+] Дом -> house";
			break;
		case 11:
			cout << "[+] Самолет -> plane";
			break;
		case 12:
			cout << "[+] Облако -> cloud";
			break;
		case 13:
			cout << "[+] Чай -> tea";
			break;
		case 14:
			cout << "[+] Карандаш -> pencil";
			break;
		case 15:
			cout << "[+] Ручка -> pen";
			break;
		default:
			cout << "Слова под данным числом отсутствует";
			break;
		}
		break;
	case 2:
		cout << "Список Англиских слов" << endl<< "[1] Red" << endl << "[2] Green" << endl << "[3] Blue" << endl << "[4] Car" << endl << "[5] Ball" << endl << "[6] Road" << endl << "[7] Pineapple" << endl << "[8] Apple" << endl << "[9] Chicken" << endl << "[10] House" << endl << "[11] Plane" << endl << "[12] Cloud" << endl << "[13] Tea" << endl << "[14] Pencil" << endl << "[15] Pen" << endl;
		cin >> d;

		switch (d) {
		case 1:
			cout << "[+] Red -> Красный";
			break;
		case 2:
			cout << "[+] Green -> Зленый";
			break;
		case 3:
			cout << "[+] Blue -> Синий";
			break;
		case 4:
			cout << "[+] Car -> Машина";
			break;
		case 5:
			cout << "[+] Ball -> Мяч";
			break;
		case 6:
			cout << "[+] Road -> Дорога";
			break;
		case 7:
			cout << "[+] Pineapple -> Ананас";
			break;
		case 8:
			cout << "[+] Apple -> Яблоко";
			break;
		case 9:
			cout << "[+] Chicken -> Курица";
			break;
		case 10:
			cout << "[+] House -> Дом";
			break;
		case 11:
			cout << "[+] Plane -> Самолет";
			break;
		case 12:
			cout << "[+] Cloud -> Облако";
			break;
		case 13:
			cout << "[+] Tea -> Чай";
			break;
		case 14:
			cout << "[+] Pencil -> Карандаш";
			break;
		case 15:
			cout << "[+] Pen -> Ручка";
			break;
		default:
			cout << "Слова под данным числом отсутствует";
			break;
		}
		break;
	case 3:
		cout << "Выход из данной программы";
		break;
	default:
		cout << "Данной команды не существует";
		break;
		
	}
	cout << endl;
	cin >> a;
























}