// Guarda de inclusión (include guard): evita que el contenido de este archivo
// se procese más de una vez si es incluido desde múltiples ficheros fuente.
#ifndef HELLO_PRA_H
#define HELLO_PRA_H

#include <string> // Necesario para el tipo de dato std::string

/**
 * @brief Declaración (prototipo) de la función say.
 * Informa al compilador de la existencia, nombre y tipo de retorno de la función,
 * cuya implementación se encuentra separada en helloPRA.cpp.
 * 
 * @return std::string Cadena de texto con el mensaje de saludo.
 */
std::string say();

#endif
