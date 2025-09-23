//prince lungu 202510127360


#include <stdio.h>


int main(){
    
    
    float length, widith, area;
    const float PI = 3.14;
    float radius, aRea;
    
    printf("ENTER LENGTH: ");
    scanf("%f", &length);
    
    printf("ENTER WIDITH: ");
    scanf("%f", &widith);
    
    area = length * widith;
    printf("THE AREA OF YOUR RECTANGLE IS: %.2f\n,", area);
    
    printf("\n\nLETS PROCEED,TO FIND THE RADIUS OF A CIRCLE\nENTER RADIUS :   ");
    scanf("%f", &radius);
    
    aRea = PI * radius * radius ;
    printf("AREA OF A CIRCLE IS: %.2f\n", aRea);
    
    

    return 0;
    
}
