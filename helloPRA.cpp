#include "helloPRA.h" // Incluye la declaración de say() y la librería <string>

/**
 * @brief Definición de la función say.
 * Devuelve el mensaje de saludo que compartirán las distintas aplicaciones
 * que enlacen con este módulo objeto (helloPRA.o).
 * 
 * @return std::string La cadena literal "Hello PRA!".
 */
std::string say() {
    return "Hello PRA!";
}
