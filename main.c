#include <stdio.h>

int main(){

    //Write a File

    FILE *pFile = fopen("C:\\Files C\\output.txt", "w");

    char text[] = "BOOTY BOOTY BOOTY\nROCKING' EVERYWHERE!";

    if(pFile == NULL){
        printf("Error opening file\n");
        return 1;
    }

    fprintf(pFile, "%s", text);     //fprintf();   means file printf

    printf("File was written successfully!\n");

    fclose(pFile);




    return 0;
}