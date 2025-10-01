#include <stdio.h>
#include <math.h>

int main() {
    
    //TEMPERATURE CONVERSION PROGRAM

    double Celsius = 0.0;
    double Fahrenheit = 0.0;
    char Choice = '\0';

    printf("Temperature Conversion Program\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");
    printf("Is the temp in Celsius (C) or Fahrenheit (F): ");
    scanf("%c", &Choice);

    if(Choice == 'C'){
        printf("Enter the temp in Celsius (C): ");
        scanf("%lf", &Celsius);
        Fahrenheit = (Celsius * 9 / 5) + 32;
        printf("%.1f Celsius is equal to %.1f Fahrenheit", Celsius, Fahrenheit);

    }else if (Choice=='F')
    {
        printf("Enter the temp in  Fahrenheit (F): ");
        scanf("%lf", &Fahrenheit);
        Celsius = (Fahrenheit - 32) * 5 / 9;
        printf("%.1f Fahrenheit is equal to %.1f Celsius", Fahrenheit, Celsius);
    
    }else{
        printf("Sorry Please Try again");
    }
    
    


    return 0;  
    // for chars
    //fgets(name, sizeof(name), stdin)
    //name[strlen(name) - 1] = '\0'
}
