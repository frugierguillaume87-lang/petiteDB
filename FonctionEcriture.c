#include "Objet.h"
#include <stdio.h>


union Data ecrirePetitTexteTable(){
    union Text texte;
    union Data data;

    data.text = &texte;
    printf("ST=#");
    getchar();
    fgets(data.text->smallText,sizeof(data.text->smallText),stdin);
    printf("data entered ! \n");
    return data;
}

union  Data ecrireMoyenTexteTable()
{
    union Text texte;
    union Data data;

    data.text = &texte;
    printf("ST=#");
    getchar();
    fgets(data.text->mediumText,sizeof(data.text->mediumText),stdin);
    printf("data entered ! \n");
    return data;     
}
union  Data ecrireGrandTexteTable()
{
    union Text texte;
    union Data data;

    data.text = &texte;
    printf("ST=#");
    getchar();
    fgets(data.text->longText,sizeof(data.text->longText),stdin);
    printf("data entered ! \n");
    return data;     
}
