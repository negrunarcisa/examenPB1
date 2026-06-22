#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;


class Produs {
private:
	const int id;
	char* denumire;
	int stoc;
	float pret;

public:
	Produs(int _id, const char* _denumire, int _stoc, float _pret) :id(_id) {
		cout << "\nConstructor cu toti parametri!";

		this->denumire = new char[strlen(_denumire) + 1];
		strcpy(this->denumire, _denumire);

		this->stoc = _stoc;
		this->pret = _pret;
	}
};


int main()
{
	Produs p1(12, "Pix", 10, 150);
	
	return 0;
}