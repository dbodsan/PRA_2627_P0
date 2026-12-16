#include <iostream>   // Para el flujo de salida estándar (std::cout y std::endl)
#include "helloPRA.h" // Para poder invocar a la función externa say()

/**
 * @brief Punto de entrada de la primera aplicación (App1).
 * Invoca la función compartida say() y muestra su resultado precedido
 * por el identificador de esta aplicación.
 * 
 * @return int 0 indicando que el programa finalizó correctamente.
 */
int main() {
    // Imprime el prefijo de App1 seguido del mensaje devuelto por say()
    std::cout << "(App1): " << say() << std::endl;
    
    return 0;
}
