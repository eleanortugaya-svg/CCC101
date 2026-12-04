#include "stdio.h"
#include "windows.h"

void gotoxy(int x, int y) {
    COORD c = {(SHORT)x, (SHORT)y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void main() {
    char name[] = "ELEANOR TUGAYA";
    int x, y;

    system("cls");

    for(x=0; x <= 155; x++) {
        system("cls");
        gotoxy(x, 0);
        printf("%s", name);
        Sleep(10);
    }

    for(y=1; y <= 25; y++) {
        system("cls");
        gotoxy(155, y);
        printf("%s", name);
        Sleep(10);
    }

    for(x=155; x >= 0; x--) {
        system("cls");
        gotoxy(x, 25);
        printf("%s", name);
        Sleep(10);
    }

    for(y=25; y >= 0; y--) {
        system("cls");
        gotoxy(0, y);
        printf("%s", name);
        Sleep(10);
    }
}