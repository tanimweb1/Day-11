#include<stdio.h>

void printHello();

int main(){

printHello();
printHello();
printHello();

    return 0;
}


void printHello(){

    printf("Hello world \n");
    printf("My Namee is Sraddha \n");
}

void salam();
void bonjur();

int main(){

printf("Enter B for bangladesh and F for french");
char ch;
scanf("%c", &ch);

if(ch == 'b'){
    printf("Salam");
}
else{
    printf("bonjur");
}



    return 0;
}


void salam(){
    printf("Salam");
}

void bonjur(){
    printf("Bonjur");
}



