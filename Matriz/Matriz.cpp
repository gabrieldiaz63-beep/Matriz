#include <iostream>
#include <cmath>
#include <string>
#include <iomanip> 

using namespace std;


void solicitarNombre(string& nombre);
void llenarMatriz(float matriz[5][5]);
void procesarInversoYCubo(float matriz[5][5]);

int main() {
    string nombreUsuario;
    float matriz[5][5];
    solicitarNombre(nombreUsuario);
    llenarMatriz(matriz);
    procesarInversoYCubo(matriz);
    return 0;
}

void solicitarNombre(string& nombre) {
    cout << "Ingrese su nombre de usuario: ";
    getline(cin, nombre);
    cout << "\n===================================" << endl;
    cout << "Usuario: " << nombre << endl;
    cout << "examen primer parcial" << endl;
    cout << "===================================\n" << endl;
}
void llenarMatriz(float matriz[5][5]) {
    cout << "--- Ingreso de valores flotantes ---" << endl;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << "Valor en [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}
void procesarInversoYCubo(float matriz[5][5]) {
    cout << "\n--- Resultado del Recorrido Inverso (Al Cubo) ---" << endl;
    1
    for (int i = 4; i >= 0; i--) {
        for (int j = 4; j >= 0; j--) {
            float valor = matriz[i][j];
            double alCubo = pow(valor, 3);

            cout << "Posicion [" << i << "][" << j << "] -> Original: "
                << valor << " | Cubo: " << alCubo << endl;
        }
    }
}