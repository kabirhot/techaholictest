#include <stdio.h>
#include <conio.h>

int main(){
    int a;
    scanf("%d",&a);
    printf("a=%d\n",a);
    int b = a%97;
    printf("the number %d is divisible by 97: %s\n",a, (b==0) ? "yes" : "no");

    printf("\nPress any key to exit...");
    getch();
    return 0;
}
//ai ka code hai 
