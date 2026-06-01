#include <iostream>
#include <nlohmann/json.hpp>

using json = nlohmann::json;
using namespace std;
int main() {
    cout << "Hello, World!" << endl;
    using json = nlohmann::json;
     json estudiante ={
         {"id",112290813},
        {"Nombre","Jonathan"},
        {"activo",false}
     };


    json estudiantes = json::array();

    estudiantes.push_back({
        {"id", 1},
        {"nombre", "Ana"},
        {"promedio", 90},
        {"activo", true}
    });

    estudiantes.push_back({
        {"id", 2},
        {"nombre", "Luis"},
        {"promedio", 75},
        {"activo", false}
    });
    estudiantes.push_back({
    {"id", 3},
    {"nombre", "María"},
    {"promedio", 88},
    {"activo", true}
});
    for (const auto& est : estudiantes) {
        cout << "Nombre: " << est["nombre"] << endl;
        cout << "Promedio: " << est["promedio"] << endl;
        cout << "Activo: " << est["activo"] << endl;
        cout << "----------------------" << endl;

    }




    cout << estudiante.dump(4) << endl;// Crear al menos 3 estudiantes en un arreglo JSON.
//Mostrar todos los estudiantes utilizando dump(4).
//Recorrer el arreglo e imprimir nombre y promedio de cada estudiante.
//Mostrar únicamente los estudiantes activos.
//Calcular el promedio general del grupo.
//Mostrar el estudiante con el promedio más alto.
//Agregar un nuevo campo llamado "estado" que indique "Aprobado" si el promedio
//es mayor o igual a 70, o "Reprobado" en caso contrario.


    return 0;
}
