#include <iostream>
#include <windows.h>
#include <conio.h>
#include <stdlib.h>
#include <string.h>
using namespace std;
using std::string;

void gotoxy(int x, int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main()
{
    string asistenDDP= "A_S_I_S_T_E_N__D_D_P__";
	int len = asistenDDP.length();
	char tampung, temp;
    char key;

	do
	{
		gotoxy(1,1);
		cout << asistenDDP;
		tampung = asistenDDP[0];
		for(int x=0;x<len;x++)
		{
            Sleep(1);
			asistenDDP[x] = asistenDDP[x+1];
		}
		asistenDDP[len] = tampung;

        if (_kbhit())
        {
            system("cls");
            key = _getch();
            if (key == ' ')
            {
                gotoxy(1,1);
                cout << asistenDDP;
                tampung = asistenDDP[len];
                for(int x=len;x>0;x--)
                {
                    Sleep(1);
                    asistenDDP[x] = asistenDDP[x-1];
                }
                asistenDDP[0] = tampung;
            }
        }

	} while(true);
    return 0;
}