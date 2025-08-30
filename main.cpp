#include <iostream>
#include <string>
using namespace std;

struct Cliente {
    string name;
    int monto;
};

typedef struct Cliente Cliente;

void menu() {
    cout << "MENU MI BANCO" << endl;
    cout << "1. Agregar clientes" << endl;
    cout << "2. Listar clientes" << endl;
    cout << "3. Consignar" << endl;
    cout << "4. Retirar" << endl;
    cout << "5. Transferir" << endl;
    cout << "6. Totales" << endl;
    cout << "0. Salir" << endl;
}

int main() {
    cout << "Bienvenido al BANCOMOISES" << endl;
    int opc, n = 0;
    double suma;
    Cliente banco[100];
    while (true) {
        string nome;
        int saldo;
        menu();
        cin >> opc;

        if (opc == 1) {
            cout << "Ingrese el nombre del cliente: ";
            cin >> banco[n].name;
            banco[n].monto = 0;
            n++;
        } else if (opc == 2) {
            for (int i = 0; i < n; i++) {
                cout << "Cliente" << i + 1 << ":" << endl << banco[i].name << " su monto = " << banco[i].monto << endl;
            }
        } else if (opc == 3) {
            cout << "Nombre del cliente: ";
            cin >> nome;
            for (int i = 0; i < n; i++) {
                if (banco[i].name == nome) {
                    cout << "Saldo a depositar = ";
                    cin >> saldo;
                    banco[i].monto += saldo;
                }
            }
        } else if (opc == 4) {
            cout << "Nombre del cliente: ";
            cin >> nome;
            for (int i = 0; i < n; i++) {
                if (banco[i].name == nome) {
                    cout << "Saldo a retirar = ";
                    cin >> saldo;
                    if (saldo > banco[i].monto) {
                        cout << "Saldo mayor al que tienes en la cuenta, no se puede continuar la solicitud" << endl;
                    } else {
                        banco[i].monto -= saldo;
                    }
                }
            }
        } else if (opc == 5) {
            string origen, destino;
            int saldo;
            cout << "Cliente origen: ";
            cin >> origen;
            cout << "Cliente destino: ";
            cin >> destino;
            cout << "Saldo a transferir: ";
            cin >> saldo;
            for (int i = 0; i < n; i++) {
                if (banco[i].name == origen) {
                    for (int j = 0; j < n; j++) {
                        if (banco[j].name == destino) {
                            if (saldo > banco[i].monto) {
                                cout << "Saldo insuficiente" << endl;
                            } else {
                                banco[i].monto -= saldo;
                                banco[j].monto += saldo;
                                cout << "Transferido del cliente" << endl;
                            }
                        }
                    }
                }
            }
        } else if (opc == 6) {
            for (int i = 0; i < n; i++) {
                suma += banco[i].monto;
            }
            cout << "El total en el banco es de: " << suma << endl;
        } else {
            cout << "Opcion no valida" << endl;
            break;
        }
    }
    return 0;
}
