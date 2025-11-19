#include <iostream>
#include <string>

using namespace std;

void dibujarArbol(int filasCopa, int filasTronco) {
    int anchoMaximo = 2 * filasCopa - 1;
    
    for(int i = 1; i <= filasCopa; i++) {
        int asteriscos = 2 * i - 1;
        int espacios = (anchoMaximo - asteriscos) / 2;
        
        for(int j = 0; j < espacios; j++) {
            cout << " ";
        }
        
        for(int j = 0; j < asteriscos; j++) {
            cout << "*";
        }
        cout << endl;
    }
    
    for(int i = 0; i < filasTronco; i++) {
        int espacios = (anchoMaximo - 3) / 2;
        
        for(int j = 0; j < espacios; j++) {
            cout << " ";
        }
        
        cout << "###" << endl;
    }
}

int main() {
    int filasCopa, filasTronco;
    
    cout << "=== DIBUJAR ARBOL (PIRAMIDE DE HOJAS) ===" << endl;
    cout << "Ingrese el numero de filas para la copa del arbol: ";
    cin >> filasCopa;
    
    cout << "Ingrese el numero de filas para el tronco: ";
    cin >> filasTronco;
    
    if(filasCopa <= 0 || filasTronco <= 0) {
        cout << "Error: Las filas deben ser numeros positivos." << endl;
        return 1;
    }
    
    cout << "\nArbol con " << filasCopa << " filas de copa y " << filasTronco << " filas de tronco:\n" << endl;
    dibujarArbol(filasCopa, filasTronco);
    
    cout << "\nPresione Enter para continuar...";
    cin.ignore();
    cin.get();
    
    return 0;
}

