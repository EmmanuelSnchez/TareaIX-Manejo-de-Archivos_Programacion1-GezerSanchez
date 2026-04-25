//Gestion de Informacion//

#include <iostream>
#include <fstream>
using namespace std;

void VisualizacionMenu() {
    cout << "\n----Menu----\n";
    cout << "1. Guardar usuario\n";
    cout << "2. Mostrar Usuarios\n";
    cout << "3. Salir del programa\n";
    cout << "Seleccione una opcion: ";
}

void GuardadoUsuario() {
    int Edad;
    string Usuario, Puesto;

    cin.ignore();

    cout << "Ingrese su nombre completo: ";
    getline(cin, Usuario);

    cout << "Ingrese su edad: ";
    cin >> Edad;
    cin.ignore();

    cout << "Ingrese su puesto de trabajo en la empresa: ";
    getline(cin, Puesto);

    ofstream Archivo("Usuario.txt", ios::app);
    Archivo << Usuario << "," << Edad << "," << Puesto << endl;

    Archivo.close();

    cout << "El usuario ha sido guardado correctamente\n";
}

void MostrarUsuarios() {
    string Nombre, Edad, Puesto;
    ifstream Archivo("Usuario.txt");

    cout << "\n---Lista de Usuarios---\n";

    while (getline(Archivo, Nombre, ',') &&
           getline(Archivo, Edad, ',') &&
           getline(Archivo, Puesto)) {

        cout << "Nombre: " << Nombre << endl;
        cout << "Edad: " << Edad << endl;
        cout << "Puesto: " << Puesto << endl;
        cout << "----------------------\n";
    }

    Archivo.close();
}

int main() {
    int Opcion;

    do {
        VisualizacionMenu();
        cin >> Opcion;

        switch (Opcion) {
            case 1:
                GuardadoUsuario();
                break;

            case 2:
                MostrarUsuarios();
                break;

            case 3:
                cout << "Esperamos vuelva pronto\n";
                break;

            default:
                cout << "La opcion es invalida\n";
        }

    } while (Opcion != 3);

    return 0;
}