#ifndef OBJET_H
#define OBJET_H

union Text
{
    char smallText[10];
    char mediumText[20];
    char longText[50];
    char desc[100]; //only use this one in last case
} Text;

enum Boolean{
    TRUE = 1, FALSE = 0
} Boolean;


union Data
{
    union Text *text;
    float flNum;
    int intNum;
    double douNum;
   
} Data;

struct Table{
    union Data;
} Table;




#endif