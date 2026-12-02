#pragma once
#include <iostream>
#include "SFML/Graphics.hpp"
#include "SFML/Window.hpp"
using namespace std;
using namespace sf;
class Imagen
{
private:
	Texture* texture; //Dirección de memoria.
	Sprite* sp; //Contenedor dela imagen.
	string nombre; //Nombre de la imagen para relacionarlo con la casilla.
public:
	Imagen(string texture, string nombre, int tam, Texture* text);
	Sprite* getSprite(); //Devuelve la imagen para pintar.
	void cargarSprite(int i, Texture*); //Da características a los Sprites de las casillas (tamaño).
	string getNombre();
	void setNombre(string nombre);
};

