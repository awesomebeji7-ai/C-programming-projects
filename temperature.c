#include <stdio.h>
 int main(){
    
    //TEMPERATURE CONVERSION PROGRAM

    char choice = '\0';
    float celsius = 0.0f;
    float fahrenheit = 0.0f;

    printf("TEMPERATURE CONVERTER CALCULATOR\n");
    printf("C. Convert Celsius to Fahrenheit\n");
    printf("F. Convert Fahrenheit to Celsius\n");
    printf("Is the temp in Celsius (C) or Fahrenheit (F)?: ");
    scanf("%c", &choice);

    if(choice == 'C'){
        printf("Enter temperature in Celsius: ");
        scanf("%f", &celsius);
        fahrenheit = (celsius * 9.0 / 5.0) + 32;
        printf("%.1f Celsius is equal to %.1f Fahrenheit\n", celsius, fahrenheit);
    }
    else if(choice == 'F'){
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);
        celsius = (fahrenheit - 32) * 5.0 / 9.0;
        printf("%.1f Fahrenheit is equal to %.1f Celsius \n", fahrenheit, celsius);
    }
    else {
        printf("Invalid choice! Please enter C or F");
    }


    return 0;
 }