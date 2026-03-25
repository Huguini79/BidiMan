#ifndef INTERNAL_H
#define INTERNAL_H

#include <windows.h>
#include <stdio.h>

#include "vector2.h"
#include "input.h"

struct Vector2 Vector2;
struct PosicionSalvada PosicionSalvada;

int monedas = 0;

int mapa[20][50];

void MoverCursorArriba() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = {0, 0};
    SetConsoleCursorPosition(hConsole, pos);
}

void OcultarCursor() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO info;
    info.dwSize = 1;
    info.bVisible = FALSE;
    SetConsoleCursorInfo(hConsole, &info);
}

void RellenarMapaConCeros() {
    for (int i = 0; i < 20; i++) {
        for (int j = 0; j < 50; j++) {
            mapa[i][j] = 0;
        }
    }
}

void ImprimirMapa() {
    for (int i = 0; i < 20; i++) {
        for (int j = 0; j < 50; j++) {
            if (mapa[i][j] == 0) {
                printf(".");

            } else if (mapa[i][j] == 1) {
                printf("#");

            } else if (mapa[i][j] == 4) {
                printf("O");

            }
        }
        printf("\n");
    }
}


void MoverJugador(int x, int y) {
    struct Vector2 jugador = {x, y};
}

void SalvarPosicion() {
    PosicionSalvada.x = Vector2.x;
    PosicionSalvada.y = Vector2.y;
}

void BidiManInit() {
    MoverCursorArriba();
    OcultarCursor();
    RellenarMapaConCeros();
}

void Render() {

    // Se encontró un sprite
    if (mapa[Vector2.y][Vector2.x] == 4) {
        mapa[Vector2.y][Vector2.x] = 0;
        MoverJugador(0, 0);
        monedas++;
        MessageBox(NULL, "Moneda recogida", "COLISION CON UNA MONEDA", NULL);

    }

    mapa[PosicionSalvada.y][PosicionSalvada.x] = 0;
    mapa[Vector2.y][Vector2.x] = 1;

}

void CrearSprite(int x, int y) {
    mapa[y][x] = 4;
}

void Loop() {
    while (1) {
        MoverCursorArriba();
        OcultarCursor();
        DetectarTeclas();
        Render();
        ImprimirMapa();
        SalvarPosicion();
    }
}

#endif