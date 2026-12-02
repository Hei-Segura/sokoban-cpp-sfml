#pragma once
#include <iostream>
#include <stack>
#include "Matriz.h"
#include "SFML/Graphics.hpp"
#include "SFML/Window.hpp"
#include "Casilla.h"
#include "Imagenes.h"

using namespace sf;
using namespace std;
class Juego
{
private:
	RenderWindow* ventana1;
	Event* evento; //Lee el evento click.
	Vector2i cordenadas; //Guarda las coordenadas del mouse.
	Imagenes* imagen = new Imagenes(); //Carga las imágenes al programa.
	Matriz* mat; //Matriz tipo lista.
	Casilla* casilla; //Pinta las casillas.
	Sprite* sprite;
	Casilla* PosicionActual; //Del personaje.
	stack <int> st; //Pila para saber cuantas cajas están en el objetivo.
	int p, k; //Posición del personaje ne la matriz.
	int nivel;
public:
	Juego(int dimencion_x, int dimencion_y, string titulo); //Dimenciones de la ventana.
	void Refrescar(int controlador_ventana); //Hace llamadas para pintar y para el mouse.
	void Dibujar(int opcion); //Llama a los métodos para pintar las pantallas.
	void CargarMenu();
	void CargarAcercaDe();
	void CargarGanar();
	//Métodos para cargar los niveles;
	void CargarNiveles();
	void Nivel1(int i, int j);
	void Nivel2(int i, int j);
	void Nivel3(int i, int j);
	void Nivel4(int i, int j);
	void NivelSuperado(); //Verifica si el nivel se superó.
	//Métodos para repintar los niveles
	void RepintarNivel(); //Pinta el nivel y lo vuelve a pintar cuando se hace un movimiento.
	//Lectura de mouse
	void CordenadasMouse(); //Obtiene la coordenada del mouse al dar click.
	void ProcesarMouse(int controlador_ventana); //Llama el controlador de cada ventana.
	void MouseNivel();
	void MouseMenu();
	void MouseAcercaDe();
	void MouseGanar();
	//Metodos de movimientos
	bool MovimientoArriba(int i, int j);
	bool MovimientoAbajo(int i, int j);
	bool MovimientoIzquierda(int i, int j);
	bool MovimientoDerecha(int i, int j);
	
};