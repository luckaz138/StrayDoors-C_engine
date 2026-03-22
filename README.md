# StrayDoors-C\_engine

Un videojuego en c con un motor de texto para explorar el mundo y hacer misiones, con luchas con diferentes ring de combate y varias mecanicas. Videogame with text engine to explore the world and do quest, diverse combat arenas and dynamic mechanics

## plan de trabajo

* \[x] \*\* 1 Terminar READ.me \*\* **finalizado el 09/03/2026**
* \[ ] \*\* 2 Bibliotecas \*\* **pospuesto**
* \[ ] \*\* 3 Struct \*\* **pospuesto**
* \[ ] \*\* 4 Game loop \*\* **en proceso**
* \[ ] \*\* 5  Motor de texto \*\*
* \[ ] \*\* 6 Mecanicas base de combate \*\*
* \[ ] \*\* 7  IA de enemigos \*\*
* \[ ] \*\* 8 Mecanicas complejas \*\*
* \[ ] \*\* 9 Pathfiding \*\*

## Arquitectura de proyecto

* \*\* Terminar READ.me requiere plan de trabajo, arquitectura, recursos y primer bitacora
* \*\* Bibliotecas son enum de diferentes usos y const char con indices enum y enfocandome en meter todos los dialogos del motor de texto que despues agrupare en una struct, entre ellos enum: lugares, misiones, eventos, diferentes reacciones, tipos de daño, estado de mision, tipos de casilla, estados de game loop.
* \*\* Struct se basa en craer el struct principal anidado con los datos a guardar, un struct de enemigos, un struct para organizar la biblioteca de texto.
* \*\* Game loop un while con un switch con los estados de menu, pelea, exploracion y guardar partida.
* \*\* Motor de texto, por medio de indices se mete al struct y escribe lo que deseas
* \*\* Mecanicas base, de 1 a 3 matrices segun el lugar, con peleas por turno que se separa en turno jugador con moverse, atacar, habilidad, item y una seccion que aparece cuando puedes interactuar con algo del terreno y turno enemigo donde cada enemigo mueve su personaje.
* \*\* IA de enmigos arbol de comportamiento para las acciones de los enemigos juento con sus diferentes stats, con esto terminaria con el combate basico,
* \*\* Mecanicas complejas Stray door: entrada aleatoria de enemigos, subida de nivel con un tope, misiones para superar este tope, cordura y juego con la campana, guardado en binario y otras
* \*\* Pathfiding A\* con pool en la heap que puede cambiar de destino a una escalera para ir de matriz en matriz, que guarda el camino borra y solo corre al cambiar la posision del destino y rescribe la pool con cada uso

## Recursos

* \*\* Uso guardado binario con fwrite y fread, uso la biblioteca externa ncurses para windows, ademas de stdio.h stdlib.
* \*\* Bajo licencia [apache 2.0](https://apache.org)
* \*\* Codigo para que lo exploren, rompan y mejoren, solo pido me menciones como Luckaz, si te es util te deseo suerte.

\##Bitacora

* \*\* Bitacora 1, defini el readme soy nuevo en github y aun tengo mucho por hacer, defini algunas cosas pero se que me falta mucho durante los diferentes procesos se que me vere modificando partes que ya habia terminado, pienso usar una programacion modular con funciones como bloques que puedo intercambiar o correr sistemas con funciones que solo tengan un printf y lo que nesesite para hacer algo temporal.
* \*\*Bitacora 2, tras trabajar un tiempo y crear un prototipo de prueba e decidido cambiar cosas, el texto es muy largo asi que sera guardado en archivos .h, empezare por el game loop, separe la funcion para navegar en 2 con dos funciones muy distintas y separare aun mas el programa con el tiempo, e decidido que mientras hago la logica creare librerias de texto plano solo definire bien sus nombres antes y trabajare como si ya estubiera, dejare la bitacora que parece acerce aun mas larga en diferentes archivos para dejar libre l readMe.

