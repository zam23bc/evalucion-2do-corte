#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>

using namespace std;


double fahrenheitACentigrados(double fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;
}


double millasNauticasAKilometros(double millas) {

    return millas * 1.852;
}


double calcularInteresCompuesto(double capital, double tasa, int años) {
    return capital * pow((1 + tasa), años);
}


void limpiarBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    int opcion;
    bool continuar = true;
    
    cout << "=== SISTEMA DE CONVERSIONES Y CALCULOS FINANCIEROS ===" << endl;
    
    while (continuar) {
        cout << "\n\n\t\t\tMENU PRINCIPAL\n";
        cout << "\t\t\t==============\n";
        cout << "\t1. Convertir Fahrenheit a Centigrados\n";
        cout << "\t2. Convertir millas nauticas a kilometros\n";
        cout << "\t3. Calcular interes compuesto\n";
        cout << "\t4. Salir\n";
        cout << "\n\tSeleccione una opcion (1-4): ";
        
        if (!(cin >> opcion)) {
            cout << "\n\tERROR: Entrada no valida.\n";
            limpiarBuffer();
            continue;
        }
        
        switch (opcion) {
            case 1: {
                double fahrenheit;
                cout << "\n\t=== CONVERSION FAHRENHEIT A CENTIGRADOS ===\n";
                cout << "\tIngrese la temperatura en Fahrenheit: ";
                if (!(cin >> fahrenheit)) {
                    cout << "\n\tERROR: Entrada no valida.\n";
                    limpiarBuffer();
                    break;
                }
                
                double centigrados = fahrenheitACentigrados(fahrenheit);
                cout << "\n\t" << fahrenheit << " °F = " << fixed << setprecision(2) 
                     << centigrados << " °C\n";
                break;
            }
            
            case 2: {
                double millas;
                cout << "\n\t=== CONVERSION MILLAS NAUTICAS A KILOMETROS ===\n";
                cout << "\tIngrese la cantidad de millas nauticas: ";
                if (!(cin >> millas)) {
                    cout << "\n\tERROR: Entrada no valida.\n";
                    limpiarBuffer();
                    break;
                }
                
                double kilometros = millasNauticasAKilometros(millas);
                cout << "\n\t" << millas << " millas nauticas = " << fixed << setprecision(4) 
                     << kilometros << " km\n";
                break;
            }
            
            case 3: {
                double capital, tasa;
                int años;
                cout << "\n\t=== CALCULO DE INTERES COMPUESTO ===\n";
                cout << "\tIngrese el capital inicial: $";
                if (!(cin >> capital)) {
                    cout << "\n\tERROR: Entrada no valida.\n";
                    limpiarBuffer();
                    break;
                }
                cout << "\tIngrese la tasa de interes anual (ej: 0.05 para 5%): ";
                if (!(cin >> tasa)) {
                    cout << "\n\tERROR: Entrada no valida.\n";
                    limpiarBuffer();
                    break;
                }
                cout << "\tIngrese la cantidad de años: ";
                if (!(cin >> años)) {
                    cout << "\n\tERROR: Entrada no valida.\n";
                    limpiarBuffer();
                    break;
                }
                
                double montoFinal = calcularInteresCompuesto(capital, tasa, años);
                double ganancia = montoFinal - capital;
                
                cout << "\n\tRESULTADOS:\n";
                cout << "\tCapital inicial: $" << fixed << setprecision(2) << capital << "\n";
                cout << "\tTasa de interes: " << (tasa * 100) << "%\n";
                cout << "\tPeriodo: " << años << " años\n";
                cout << "\tMonto final: $" << montoFinal << "\n";
                cout << "\tGanancia: $" << ganancia << "\n";
                break;
            }
            
            case 4:
                continuar = false;
                cout << "\n\t¡Gracias por usar el sistema! ¡Hasta pronto!\n";
                break;
                
            default:
                cout << "\n\tERROR: Opcion no valida. Intente nuevamente.\n";
                break;
        }
        
        if (continuar && opcion >= 1 && opcion <= 3) {
            cout << "\n\tPresione Enter para continuar...";
            limpiarBuffer();
            cin.get();
        }
    }
    
    return 0;
}
