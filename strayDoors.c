#include <stdio.h>
#include <stdlib.h>

/*todos los dialogos del motor de texto que despues agrupare en una struct, entre ellos enum: lugares, misiones, eventos, diferentes reacciones, tipos de daño, estado de mision, tipos de casilla, estados de game loop. */
            //ENUM
typedef enum tiposDamage{
    fisico,
    magico,
    fuego,
    electrico

}tiposDamage;

typedef enum zonaID{
        //interior
    palacio,
    plaza,
    mercado,
    burgo,
    barrioBajo,
    cuartelC,
    pozoMinero,
    herreria,
    cuartelT,
    granjas,
    mazmorra,
    cuartelD,
    academia,
    orfanato,
        //exterior
    bosqueE,
    bosqueO,
    bosqueN,
    bosqueNudoso,
    bosqueNevado,
    tundra,
    santuarioInvertido,
    bosqueArdiente,
    tierrasInundadas,
    patioRojo,
    volcandeRosas,
    valleVentoso,
    torreNegra,
    desiertoSilente,
    maxZona
}zonaID;
//tiposDamage,
            //CONST
typedef const char *zona{
            //interior
    [palacio]= "Palacio real",
    [plaza]= "Plaza del centro",
    [mercado]="Mercado central",
    [burgo]="Burgo del palacio",
    [barrioBajo]="Barrio bajo",
    [cuartelC]="Cuartel de orden de Corazones",
    [pozoMinero]="Gram pozo minero",
    [herreria]="Gran Herreria",
    [cuartelT]="Cuartel de orden del Trebol",
    [granjas]="Granjas de cultivo",
    [mazmorra]="Mazmorra de cicuta",
    [cuartelD]="Cuartel de la orden de Diamantes",
    [academia]="Academia ilustre de magia",
    [orfanato]="Orfanato bondad de la Polilla",
        //exterior
    [bosqueE]="Bosque del Este",
    [bosqueO]="Bosque del Oeste",
    [bosqueN]="Bosque del Norte",
    [bosqueNudoso]="Bosque Nudoso",
    [bosqueNevado]="Bosque Nevado",
    [tundra]="Tundra",
    [santuarioInvertido]="Santuario invertido",
    [bosqueArdiente]="Bosque ardiente",
    [tierrasInundadas]="Tierras inundadas",
    [patioRojo]="Patio rojo",
    [volcandeRosas]="Volcan de Rosas de Igris",
    [valleViento]="Valle del viento",
    [torreNegra]="Torre negra",
    [desiertoSilente]="Desierto silente"
}zona;

            //MAIN
int main(){


};
