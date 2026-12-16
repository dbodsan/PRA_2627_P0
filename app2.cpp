#include <iostream>   // Para el flujo de salida estándar (std::cout y std::endl)
#include "helloPRA.h" // Para poder invocar a la función externa say()

/**
 * @brief Punto de entrada de la segunda aplicación (App2).
 * Reutiliza el mismo módulo helloPRA para obtener el mensaje,
 * diferenciando la salida por pantalla con su propio prefijo.
 * 
 * @return int 0 indicando que el programa finalizó correctamente.
 */
int main() {
    // Imprime el prefijo de App2 seguido del mensaje devuelto por say()
    std::cout << "(App2): " << say() << std::endl;
    
    return 0;
}
