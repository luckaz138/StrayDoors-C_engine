#include<stdio.h>
#include<stdlib.h>
//enum
typedef enum estado
{
    exploracion,
    aventura,
    pelea
} estado;
typedef enum arc
{
    arco1,
    arco2
} arc;
typedef enum zonaID
{
    pueblo,
    bosque,
    desierto,
    mar
} zonaID;

const char* zonatxt[]=
{
    [pueblo]= "Pueblo Nusis",
    [bosque]= "Bosque Nublar",
    [desierto]= "Desierto negro",
    [mar]= "Mar muerto"

};

typedef enum repuestaID
{
    preguntaA,
    respuestaA,
    preguntaB,
    respuestaB,
    preguntaC,
    respuestaC
} respuestaID;

typedef enum misionID
{
    //pueblo 1 puestos 0,1
    nina,
    vagabund,
    //pueblo 2 puestos 2,3
    abusivo,
    regente,
    //bosque 1 puestos 4, 5
    bicho,
    ciervo,
    //bosque 2 puestos 6,7
    flores,
    arbol,
    //desierto 1 puestos 7,8
    humo,
    brillo,
    //desierto 2 p 8, 9
    estrella,
    cadaver,
    //mar 1
    enganchado,
    sonido,
    //mar 2
    sombra,
    isla
} misionID;
const char** respuestas[][6] =
{
    [nina] = {
        [preguntaA]  = "Pregunta A de Nina",   [respuestaA] = "Respuesta A de Nina",
        [preguntaB]  = "Pregunta B de Nina",   [respuestaB] = "Respuesta B de Nina",
        [preguntaC]  = "Pregunta C de Nina",   [respuestaC] = "Respuesta C de Nina"
    },
    [vagabund] = {
        [preguntaA]  = "Pregunta A de Vagabundo", [respuestaA] = "Respuesta A de Vagabundo",
        [preguntaB]  = "Pregunta B de Vagabundo", [respuestaB] = "Respuesta B de Vagabundo",
        [preguntaC]  = "Pregunta C de Vagabundo", [respuestaC] = "Respuesta C de Vagabundo"
    },
    [abusivo] = {
        [preguntaA]  = "Pregunta A de Abusivo", [respuestaA] = "Respuesta A de Abusivo",
        [preguntaB]  = "Pregunta B de Abusivo", [respuestaB] = "Respuesta B de Abusivo",
        [preguntaC]  = "Pregunta C de Abusivo", [respuestaC] = "Respuesta C de Abusivo"
    },
    [regente] = {
        [preguntaA]  = "Pregunta A de Regente", [respuestaA] = "Respuesta A de Regente",
        [preguntaB]  = "Pregunta B de Regente", [respuestaB] = "Respuesta B de Regente",
        [preguntaC]  = "Pregunta C de Regente", [respuestaC] = "Respuesta C de Regente"
    },
    [bicho] = {
        [preguntaA]  = "Pregunta A de Bicho",   [respuestaA] = "Respuesta A de Bicho",
        [preguntaB]  = "Pregunta B de Bicho",   [respuestaB] = "Respuesta B de Bicho",
        [preguntaC]  = "Pregunta C de Bicho",   [respuestaC] = "Respuesta C de Bicho"
    },
    [ciervo] = {
        [preguntaA]  = "Pregunta A de Ciervo",  [respuestaA] = "Respuesta A de Ciervo",
        [preguntaB]  = "Pregunta B de Ciervo",  [respuestaB] = "Respuesta B de Ciervo",
        [preguntaC]  = "Pregunta C de Ciervo",  [respuestaC] = "Respuesta C de Ciervo"
    },
    [flores] = {
        [preguntaA]  = "Pregunta A de Flores",  [respuestaA] = "Respuesta A de Flores",
        [preguntaB]  = "Pregunta B de Flores",  [respuestaB] = "Respuesta B de Flores",
        [preguntaC]  = "Pregunta C de Flores",  [respuestaC] = "Respuesta C de Flores"
    },
    [arbol] = {
        [preguntaA]  = "Pregunta A de Arbol",   [respuestaA] = "Respuesta A de Arbol",
        [preguntaB]  = "Pregunta B de Arbol",   [respuestaB] = "Respuesta B de Arbol",
        [preguntaC]  = "Pregunta C de Arbol",   [respuestaC] = "Respuesta C de Arbol"
    },
    [humo] = {
        [preguntaA]  = "Pregunta A de Humo",    [respuestaA] = "Respuesta A de Humo",
        [preguntaB]  = "Pregunta B de Humo",    [respuestaB] = "Respuesta B de Humo",
        [preguntaC]  = "Pregunta C de Humo",    [respuestaC] = "Respuesta C de Humo"
    },
    [brillo] = {
        [preguntaA]  = "Pregunta A de Brillo",  [respuestaA] = "Respuesta A de Brillo",
        [preguntaB]  = "Pregunta B de Brillo",  [respuestaB] = "Respuesta B de Brillo",
        [preguntaC]  = "Pregunta C de Brillo",  [respuestaC] = "Respuesta C de Brillo"
    },
    [estrella] = {
        [preguntaA]  = "Pregunta A de Estrella", [respuestaA] = "Respuesta A de Estrella",
        [preguntaB]  = "Pregunta B de Estrella", [respuestaB] = "Respuesta B de Estrella",
        [preguntaC]  = "Pregunta C de Estrella", [respuestaC] = "Respuesta C de Estrella"
    },
    [cadaver] = {
        [preguntaA]  = "Pregunta A de Cadaver", [respuestaA] = "Respuesta A de Cadaver",
        [preguntaB]  = "Pregunta B de Cadaver", [respuestaB] = "Respuesta B de Cadaver",
        [preguntaC]  = "Pregunta C de Cadaver", [respuestaC] = "Respuesta C de Cadaver"
    },
    [enganchado] = {
        [preguntaA]  = "Pregunta A de Enganchado", [respuestaA] = "Respuesta A de Enganchado",
        [preguntaB]  = "Pregunta B de Enganchado", [respuestaB] = "Respuesta B de Enganchado",
        [preguntaC]  = "Pregunta C de Enganchado", [respuestaC] = "Respuesta C de Enganchado"
    },
    [sonido] = {
        [preguntaA]  = "Pregunta A de Sonido",  [respuestaA] = "Respuesta A de Sonido",
        [preguntaB]  = "Pregunta B de Sonido",  [respuestaB] = "Respuesta B de Sonido",
        [preguntaC]  = "Pregunta C de Sonido",  [respuestaC] = "Respuesta C de Sonido"
    },
    [sombra] = {
        [preguntaA]  = "Pregunta A de Sombra",  [respuestaA] = "Respuesta A de Sombra",
        [preguntaB]  = "Pregunta B de Sombra",  [respuestaB] = "Respuesta B de Sombra",
        [preguntaC]  = "Pregunta C de Sombra",  [respuestaC] = "Respuesta C de Sombra"
    },
    [isla] = {
        [preguntaA]  = "Pregunta A de Isla",   [respuestaA] = "Respuesta A de Isla",
        [preguntaB]  = "Pregunta B de Isla",   [respuestaB] = "Respuesta B de Isla",
        [preguntaC]  = "Pregunta C de Isla",   [respuestaC] = "Respuesta C de Isla"
    }
};
const char* misiontxt[]=
{
    [nina]="Encuentras a un infante llorando",
    [vagabund]= "Ves a un vagabundo pidiendo dinero",
    [abusivo]="Ves a un caballero abusando de un civil",
    [regente]="El regente te pide una mision",
    [bicho]= "Ves un bicho de aspecto humano",
    [ciervo]="Ves unas huellas de ciervo enormes y FRESCAS",
    [flores]= "Hueles un tono floral",
    [arbol]= "Escuchas un susurro proveniente de un arbol",
    [humo]= "ves una columna de humo en medio de la nada",
    [brillo]= "Ves un brillo en el desierto tal vez de un lago relucuiente",
    [estrella]= "ves una estrella caer del cielo",
    [cadaver]="ves un cadaver de una bestia enorme",
    [enganchado]= "sientes como una red es jalada a pescado algo pero nadie la supervisa",
    [sonido]= "Escuchas un sonido dulce del mar",
    [sombra]= "Ves una sombra enorme de una criatura marina",
    [isla]= "Ves una isla moverse,  se mueve?"
};
typedef enum eventID
{

    //nina
    ninOne,
    ninTwo,
    ninTre,
    //vagabund,
    vagOne,
    vagTwo,
    vagTre,
    //abusivo,
    abuOne,
    abuTwo,
    abuTre,
    //regente,
    regOne,
    regTwo,
    regTre,
    //bicho,
    bicOne,
    bicTwo,
    bicTre,
    //ciervo,
    cieOne,
    cieTwo,
    cieTre,
    //flores,
    floOne,
    floTwo,
    floTre,
    //arbol,
    arbOne,
    arbTwo,
    arbTre,
    //humo,
    humOne,
    humTwo,
    humTre,
    //brillo,
    briOne,
    briTwo,
    briTre,
    //estrella,
    estOne,
    estTwo,
    estTre,
    //cadaver,
    cadOne,
    cadTwo,
    cadTre,
    //enganchado,
    engOne,
    engTwo,
    engTre,
    //sonido,
    sonOne,
    sonTwo,
    sonTre,
    //sombra,
    somOne,
    somTwo,
    somTre,
    //isla
    islOne,
    islTwo,
    islTre
} eventID;

const char* event[]=
{
    //nina
    [ninOne]= "Vas a lado de la jovencita",
    [ninTwo]= "Lili agita una campanita",
    [ninTre]= "La jovencita te cuenta que se murio su madre y la recuerda con la campana",
    //vagabund,
    [vagOne]= "Vas a lado del vagabundo",
    [vagTwo]= "Desconcertado le preguntas que pasa",
    [vagTre]= "Tomas el silbato lo dejas atras",
    //abusivo,
    [abuOne]= "evento arc2 part1",
    [abuTwo]= "evento arc2 part2",
    [abuTre]= "evento arc2 part3",
    //regente,
    [regOne]= "evento arc2 part1",
    [regTwo]= "evento arc2 part2",
    [regTre]= "evento arc2 part3",
    //bicho,
    [bicOne]= "evento arc1 part1",
    [bicTwo]= "evento arc1 part2",
    [bicTre]= "evento arc1 part3",
    //ciervo,
    [cieOne]= "evento arc1 part1",
    [cieTwo]= "evento arc1 part2",
    [cieTre]= "evento arc1 part3",
    //flores,
    [floOne]= "evento arc2 part1",
    [floTwo]= "evento arc2 part2",
    [floTre]= "evento arc2 part3",
    //arbol,
    [arbOne]= "evento arc2 part1",
    [arbTwo]= "evento arc2 part2",
    [arbTre]= "evento arc2 part3",
    //humo,
    [humOne]= "evento arc1 part1",
    [humTwo]= "evento arc1 part2",
    [humTre]= "evento arc1 part3",
    //brillo,
    [briOne]= "evento arc1 part1",
    [briTwo]= "evento arc1 part2",
    [briTre]= "evento arc1 part3",
    //estrella,
    [estOne]= "evento arc2 part1",
    [estTwo]= "evento arc2 part2",
    [estTre]= "evento arc2 part3",
    //cadaver,
    [cadOne]= "evento arc2 part1",
    [cadTwo]= "evento arc2 part2",
    [cadTre]= "evento arc2 part3",
    //enganchado,
    [engOne]= "evento arc1 part1",
    [engTwo]= "evento arc1 part2",
    [engTre]= "evento arc1 part3",
    //sonido,
    [sonOne]= "evento arc1 part1",
    [sonTwo]= "evento arc1 part2",
    [sonTre]= "evento arc1 part3",
    //sombra,
    [somOne]= "evento arc2 part1",
    [somTwo]= "evento arc2 part2",
    [somTre]= "evento arc2 part3",
    //isla
    [islOne]= "evento arc2 part1",
    [islTwo]= "evento arc2 part2",
    [islTre]= "evento arc2 part3"

};

typedef struct expl
{
    estado estad;
    arc historia;
    zonaID zona;
    misionID mision;
    eventID evento;
    respuestaID respuesta;
} expl;
typedef struct conexion
{
    zonaID zonaContinua[3];
    int limite;
    misionID misionLugar[4];
} conexion;

typedef struct conjuntoEventos
{
    eventID eventConj1[3];
    respuestaID conjRes[3];
    respuestaID conjPre[3];
} conjuntoEventos;

const conjuntoEventos eventoTxt[]=
{
    //pueblo 1 puestos 0,1
    [nina]={{ninOne, ninTwo, ninTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [vagabund]={{vagOne, vagTwo, vagTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    //pueblo 2 puestos 2,3
    [abusivo]={{abuOne, abuTwo, abuTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [regente]={{regOne, regTwo, regTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    //bosque 1 puestos 4, 5
    [bicho]={{bicOne, bicTwo, bicTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [ciervo]={{cieOne, cieTwo, cieTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    //bosque 2 puestos 6,7
    [flores]={{floOne, floTwo, floTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [arbol]={{arbOne, arbTwo, arbTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    //desierto 1 puestos 7,8
    [humo]={{humOne, humTwo, humTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [brillo]={{briOne, briTwo, briTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    //desierto 2 p 8, 9
    [estrella]={{estOne, estTwo, estTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [cadaver]={{cadOne, cadTwo, cadTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    //mar 1
    [enganchado]={{engOne, engTwo, engTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [sonido]={{sonOne, sonTwo, sonTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    //mar 2
    [sombra]={{somOne, somTwo, somTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} },
    [isla]={{islOne, islTwo, islTre},{respuestaA, respuestaB, respuestaC}, {preguntaA, preguntaB, preguntaC} }
};
const conexion conxList[]=
{
    [pueblo]={  {bosque, mar, desierto}, 3, {nina, vagabund, abusivo, regente}},
    [bosque]={  {desierto, mar},         2, {bicho, ciervo, flores, arbol}},
    [desierto]={{bosque},                1, {humo, brillo, estrella, cadaver}},
    [mar]={     {bosque, pueblo},        2, {enganchado, sonido, sombra, isla}}


};



estado explorer(expl *actual);
estado adventure(expl *actual);


int main()
{
    int escape = 0;
    expl actual= {exploracion, arco1, pueblo};

    while (escape != 1)
    {
        switch(actual.estad)
        {
        case exploracion:
            actual.estad = explorer(&actual);
            break;
        case aventura:
            actual.estad = adventure(&actual);
            break;
        case pelea:
            printf("Pelea\n");
            actual.estad = exploracion;
            break;
        }

    }

    return 0;
}




estado explorer(expl *actual)
{
    int elect;
    conexion conexActual= conxList[actual->zona];

    printf("Estas en %s\n\n", zonatxt[actual->zona]);
    printf ("Puedes ir a ");

    for(int i = 0; i < conexActual.limite; i++)
    {
        printf("%s",zonatxt[conexActual.zonaContinua[i]] );
        fflush(stdout);
        if(i < (conexActual.limite - 1))
        {
            printf(", ");
        }
    }
    printf("\nAl observar: \n");
    if(actual->historia == arco1)
    {
        for(int i = 0; i < 2; i++)
        {
            printf("%s \n", misiontxt[conexActual.misionLugar[i]]);
        }

    }
    else
    {
        for(int i = 2; i < 4; i++)
        {
            printf("%s \n", misiontxt[conexActual.misionLugar[i]]);
        }
    }


    printf("\nQue quieres hacer?\n   1 Cambiar de lugar\n   2 Entrar a una quest\n");
    //falta filtro
    scanf("%d", &elect);
    system("cls");

    if(elect==1)
    {
        printf("A que lugar quieres ir?\n");
        for(int i = 0; i < conexActual.limite; i++)
        {
            printf("%d %s \n", (i+1), zonatxt[conexActual.zonaContinua[i]] );
        }
        //falta filtro
        scanf("%d", &elect);

        actual->zona = conexActual.zonaContinua[elect-1];
        system("cls");
        return exploracion;
    }
    else
    {
        printf("A que quest\n");
        if(actual->historia == arco1)
        {
            for(int i = 0; i < 2; i++)
            {
                printf("%d %s \n",(i+1), misiontxt[conexActual.misionLugar[i]]);

            }


        }
        else
        {
            for(int i = 2; i < 4; i++)
            {
                printf("%d %s \n",(i+1), misiontxt[conexActual.misionLugar[i]]);
            }
        }
        scanf("%d",&elect);
        while(getchar()!= '\n');
         system("cls");

        actual->mision = conexActual.misionLugar[(elect-1)+(actual->historia*2)];

        return aventura;
    }
}

estado adventure(expl *actual)
{

    int elecc, eventCaseAct;
    printf("%s\n", misiontxt[actual->mision]);

    conjuntoEventos eventActual = eventoTxt[actual->mision];
    eventCaseAct = 1;
    actual->evento = eventActual.eventConj1[0];


    while(actual->estad == aventura)
    {
        switch(eventCaseAct)
        {
        case 1:
            printf("%s \n",event[eventActual.eventConj1[0]]);
            for(int i = 0; i<3; i++)
            {
                printf("%s \n",respuestas[actual->mision][eventActual.conjPre[i]]);
            }
            scanf("%d",&elecc);

            if (elecc == 2)
            {
                printf("%s \n",respuestas[actual->mision][eventActual.conjRes[elecc]]);
            }
            else if (elecc == 1)
            {
                printf("%s \n",respuestas[actual->mision][eventActual.conjRes[elecc]]);
            }
            else
            {
                printf("%s \n",respuestas[actual->mision][eventActual.conjRes[elecc]]);

            }
        case 2:
            printf("%s \n",event[eventActual.eventConj1[1]]);
            for(int i = 0; i<3; i++)
            {
                printf("%s \n",respuestas[actual->mision][eventActual.conjPre[i]]);
            }
            scanf("%d",&elecc);

        case 3:
            printf("%s \n",event[eventActual.eventConj1[2]]);
            for(int i = 0; i<3; i++)
            {
                printf("%s \n",respuestas[actual->mision][eventActual.conjPre[i]]);
            }
            scanf("%d",&elecc);
            system("cls");
            return exploracion;
        }
    }

}
