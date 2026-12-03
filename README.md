# Sokoban (C++ / SFML)

Versión del rompecabezas **Sokoban** hecha en C++ con la librería gráfica **SFML 2.5.1**, para el curso de Estructuras de Datos (Universidad Nacional, III Ciclo 2020-2021).

**Autoras:** Heilen Segura Cordero y Diana Acuña Navarro.

## Funcionalidades

- Ventana gráfica de 1000×600 con **menú principal**, pantalla **"Acerca de"**, **4 niveles** y pantalla de **nivel superado**.
- El personaje se mueve **haciendo clic en la casilla de al lado** (arriba, abajo, izquierda o derecha) y empuja las cajas hasta los objetivos.
- Botones para **reiniciar el nivel** y **volver al menú**.
- Al poner todas las cajas en su objetivo se pasa al siguiente nivel.

## Estructuras de datos

- **Matriz como lista doblemente enlazada**: el tablero de 10×10 no es un arreglo. Es una lista de `Fila`, donde cada fila tiene una lista de `Columna` y cada columna guarda una `Casilla`. Todos los nodos tienen punteros `sig` y `ant`.
- **Pila (`std::stack`)**: lleva la cuenta de cuántas cajas están sobre un objetivo. Se hace *push* cuando una caja llega a un objetivo y *pop* cuando sale de él. El nivel se supera cuando la pila alcanza el total de objetivos.

## Estructura del código

```
src/
  Sokoban_HeilenS_DianaA.cpp   # main: crea la ventana del juego
  Juego.*      # bucle de eventos, pantallas, niveles y movimientos
  Matriz.*     # matriz enlazada (Fila -> Columna -> Casilla)
  Fila.*, Columna.*, Casilla.*
  Imagen.*, Imagenes.*         # carga de texturas y sprites
```

## Cómo jugarlo

**En Windows, sin instalar nada:** descargar el `.zip` de la sección **Releases**, descomprimirlo y abrir `Sokoban.exe`.

**Desde el código** (se necesita SFML 2.5.1):

```bash
g++ -std=c++17 src/*.cpp -lsfml-graphics -lsfml-window -lsfml-system -o sokoban
./sokoban
```

En **Visual Studio** hay que crear un proyecto de consola, agregar los archivos de `src/` y configurar SFML: incluir `SFML/include` y enlazar `sfml-graphics`, `sfml-window` y `sfml-system`.

El juego busca sus imágenes en la carpeta `ImgSokoban/`, junto al ejecutable. Esa carpeta viene en el `.zip` del release, pero no está en el repositorio porque tiene imágenes de terceros.
