#include <windows.h>
#include <stdio.h>

#include "BidiMan/internal.h"
#include "BidiMan/input.h"
#include "BidiMan/vector2.h"

struct Vector2 Vector2;
struct PosicionSalvada PosicionSalvada;

int main() {
    system("cls");
    BidiManInit();

    MoverJugador(0, 0);
    CrearSprite(18, 18);

    ImprimirMapa();

    Loop();

}