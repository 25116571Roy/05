#include <iostream>
#include <Windows.h> 
#include <iomanip>   
#include <conio.h>   
using namespace std;


void gotoXY(int x, int y)
{
	COORD coord;
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
	int seconds = 0;
	int minutes = 0;
	int hours = 0;

	bool isRunning = false;
	char key = 0;

	system("cls");
	cout << "(s) Start | (p) Pause | (r) Reset | (q) Quit" << endl;


	while (key != 'q')
	{
		if (_kbhit())
		{
			key = _getch();

			switch (key)
			{
			case 's': isRunning = true; break;
			case 'p': isRunning = false; break;
			case 'r':
				isRunning = false;
				seconds = 0;
				minutes = 0;
				hours = 0;
				break;
			}

			gotoXY(9, 3); 
		}

		if (isRunning)
		{

			gotoXY(0, 5);
			cout << setfill('0') << setw(2) << hours << ":"
				<< setfill('0') << setw(2) << minutes << ":"
				<< setfill('0') << setw(2) << seconds << endl;

			Sleep(1000);
			seconds++;


			if (seconds >= 60) { seconds = 0; minutes++; }
			if (minutes >= 60) { minutes = 0; hours++; }
			if (hours >= 24) { hours = 0; }
		}
		else
		{

			gotoXY(0, 5);
			cout << setfill('0') << setw(2) << hours << ":"
				<< setfill('0') << setw(2) << minutes << ":"
				<< setfill('0') << setw(2) << seconds << endl;

			Sleep(100);
		}
	}

	return 0;
}