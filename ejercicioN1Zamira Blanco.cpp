#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int ANCHO = 15;
const int ALTO = 10;
char laberinto[ALTO][ANCHO];
int px, py; 
int metaX, metaY; 
bool juegoActivo;


void limpiarPantalla() {

    for(int i = 0; i < 30; i++) {
        cout << endl;
    }
}

void inicializarLaberinto() {

    for(int i = 0; i < ALTO; i++) {
        for(int j = 0; j < ANCHO; j++) {
            if(i == 0 || i == ALTO-1 || j == 0 || j == ANCHO-1)
                laberinto[i][j] = '#'; 
            else
                laberinto[i][j] = ' '; 
        }
    }


    laberinto[2][5] = '#';
    laberinto[2][6] = '#';
    laberinto[5][8] = '#';
    laberinto[5][9] = '#';
    laberinto[7][3] = '#';
    laberinto[8][3] = '#';


    px = 1;
    py = 1;
    laberinto[py][px] = 'P';


    metaX = ANCHO-2;
    metaY = ALTO-2;
    laberinto[metaY][metaX] = 'M';

    juegoActivo = true;
}

void dibujarLaberinto() {
    limpiarPantalla();
    cout << "=== LABERINTO ===" << endl;
    cout << "Usa WASD para moverte (Q para salir)" << endl << endl;
    
    for(int i = 0; i < ALTO; i++) {
        for(int j = 0; j < ANCHO; j++) {
            cout << laberinto[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void moverPersonaje(int dx, int dy) {
    if(!juegoActivo) return;

    int nuevoX = px + dx;
    int nuevoY = py + dy;


    if(nuevoX < 0 || nuevoX >= ANCHO || nuevoY < 0 || nuevoY >= ALTO || 
       laberinto[nuevoY][nuevoX] == '#') {
        cout << "¡Chocaste! Has perdido." << endl;
        juegoActivo = false;
        return;
    }


    if(nuevoX == metaX && nuevoY == metaY) {
        cout << "¡Felicidades! Has ganado." << endl;
        cout << "Reiniciando laberinto..." << endl;
        inicializarLaberinto();
        return;
    }


    laberinto[py][px] = ' ';
    px = nuevoX;
    py = nuevoY;
    laberinto[py][px] = 'P';
}

int main() {
    inicializarLaberinto();
    char tecla;
    
    cout << "=== JUEGO DE LABERINTO ===" << endl;
    cout << "Controles: W (arriba), S (abajo), A (izquierda), D (derecha), Q (salir)" << endl;
    cout << "Presiona Enter después de cada movimiento." << endl;
    cout << "Presiona Enter para comenzar...";
    cin.get();
    
    do {
        dibujarLaberinto();
        
        cout << "Ingresa tu movimiento (WASD): ";
        cin >> tecla;
        tecla = tolower(tecla);

        switch(tecla) {
            case 'w': moverPersonaje(0, -1); break;
            case 's': moverPersonaje(0, 1); break;
            case 'a': moverPersonaje(-1, 0); break;
            case 'd': moverPersonaje(1, 0); break;
            case 'q': 
                cout << "Saliendo del juego..." << endl;
                break;
            default:
                cout << "Movimiento no válido. Usa W, A, S o D." << endl;
        }

        if(!juegoActivo && tecla != 'q') {
            cout << "Presiona R para reiniciar o Q para salir: ";
            cin >> tecla;
            tecla = tolower(tecla);
            if(tecla == 'r') {
                inicializarLaberinto();
            } else {
                break;
            }
        }

    } while(tecla != 'q');

    cout << "¡Gracias por jugar!" << endl;
    return 0;
}
