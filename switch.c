#include <stdio.h>

int main(){
    float grade ;
    scanf("%f" , &grade);

    switch((int)grade)
    {
        case 9:
        printf("you recieved A grade");
        break;

        case 8:
        printf(" you recieved B grade");
        break ;

        case 7:
        printf(" you recieved C grade");
        break;

        case 6:
        printf("you recieved D grade");
        break;

        case 5:
        printf("you recevied  E grade");
        break;


    }
    return 0;
}