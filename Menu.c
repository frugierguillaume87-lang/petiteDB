#include <stdio.h>
#include <string.h>
#include "Commande.h"


Commande conversionInstructionCommande(char instruction[120]){
    int index = 0;
    int nombreEspace = 0;
    Commande commandeTraiter;
    commandeTraiter.commande[0] = '\0';
    commandeTraiter.argumentUn[0] = '\0';
    commandeTraiter.argumentDeux[0] = '\0';
    while (instruction[index] != '\0')
    {
        switch (nombreEspace)
        {
        case 0:
                if (instruction[index] != ' ')
                {
                    strcat(commandeTraiter.commande, instruction[index]);
                }else{
                    nombreEspace++;
                }
                
            break;
        case 1:
                if (instruction[index] != ' ')
                {
                    strcat(commandeTraiter.argumentUn, instruction[index]);
                }else{
                    nombreEspace++;
                }
                break;
        case 2:
                if (instruction[index] != ' ')
                {
                    strcat(commandeTraiter.argumentDeux, instruction[index]);
                }else{
                    nombreEspace++;
                }
                break;
        default:
            break;
        }
    }
    return commandeTraiter;
}

void analyseCommande(Commande commandeRecu){
    


}

void menu(){
    int boucle = 1;
    Commande commande;
    char instruction[120];
    do
    {
        printf("=#");
        getchar();
        fgets(instruction, sizeof(instruction), stdin);
        commande = conversionInstructionCommande(instruction);
        if (strcmp(commande.commande,"quit") == 0)
        {
            boucle = 0;
        }
    
    } while (boucle);
    
}

