#ifndef INPUT_H
#define INPUT_H

#include <windows.h>

#include "vector2.h"
#include "internal.h"

struct Vector2 Vector2;

void DetectarTeclas() {
    if (GetKeyState(VK_RIGHT) & 0x8000) {
        SalvarPosicion();

        // Comprobar límites

        if (Vector2.x >= 49) {
            // No hacer nada

        } else if (Vector2.x < 49) {
            Vector2.x += 1;
            MoverJugador(Vector2.x, Vector2.y);
        }
    
    } else if (GetKeyState(VK_DOWN) & 0x8000) {
        SalvarPosicion();

        // Comprobar límites

        if (Vector2.y >= 19) {
            // No hacer nada

        } else if (Vector2.y < 19) {
            Vector2.y += 1;
            MoverJugador(Vector2.x, Vector2.y);
        }
    
    } else if (GetKeyState(VK_LEFT) & 0x8000) {
        SalvarPosicion();

        // Comprobar límites

        if (Vector2.x <= 0) {
            // No hacer nada

        } else if (Vector2.x > 0) {
            Vector2.x -= 1;
            MoverJugador(Vector2.x, Vector2.y);
        }
    
    } else if (GetKeyState(VK_UP) & 0x8000) {
        SalvarPosicion();

        // Comprobar límites

        if (Vector2.y <= 0) {
            // No hacer nada

        } else if (Vector2.y > 0) {
            Vector2.y -= 1;
            MoverJugador(Vector2.x, Vector2.y);
        }
    }

}

#endif