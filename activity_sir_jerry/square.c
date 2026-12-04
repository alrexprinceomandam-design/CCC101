#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD pos;
    pos.X = x;
    pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

int main() {
    int x, y;

    for (x = 2; x <= 65; x++) {
        system("cls");
        gotoxy(x, 2);
        printf("Alrex");
        Sleep(10);
    }

    for (y = 2; y <= 25; y++) {
        system("cls");
        gotoxy(65, y);
        printf("Alrex");
        Sleep(10);
    }

    for (x = 65; x >= 2; x--) {
        system("cls");
        gotoxy(x, 25);
        printf("Alrex");
        Sleep(10);
    }

    for (y = 25; y >= 2; y--) {
        system("cls");
        gotoxy(2, y);
        printf("Alrex");
        Sleep(10);
    }

    gotoxy(0, 27);
    return 0;
}
