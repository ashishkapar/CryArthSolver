#include <stdio.h>
#include <string.h>

int main(){
    int j = 0;
    char firstString[15],secondString[15],thirdString[15];
    char userString[50] = getString();
    bool checkSpace = checkForSpaces(userString);
    if (checkForSpaces==true){
        printf("Please enter with no spaces next time");
    }
    else{
        while(true){
            for (int i = 0;i<strlen(userString);i++){
                if (strcmp(userString,"+")==0){
                    j=1;
                }
                else (strcmp(userString,"=")==0){
                    j=2;
                }
                
                switch(j){
                    case 0:
                        firstString[i]==userString[i];
                        break;
                    case 1:
                        secondString[i]==userString[i];
                        break;
                    case 2:
                        thirdString[i]==userString[i];
                        break;
                }
            }
        }
    }

}


char* getString(){
    char userString[50];
    printf("EXAMPLE\n\n");
    printf("  GIVE + MORE = MONEY  ");
    scanf("%s",userString);
    return userString;
}

bool checkForSpaces(char* userString){
    for (int i = 0;i<sizeof(userString);i++){
        if (strcmp(userString," ")==0){
            return true;
        }
        else{
            return false;
        }
    }
}