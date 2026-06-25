#include<stdio.h>
int main()
{
    float c,f,k;
    int choice;
    printf("======Welcome to======\nTemperature Calculator\n");
    printf("Plese Choose an Option\n");
    printf("1.Celcius To Fahrenheit\n");
    printf("2.Celcius To Kelvin\n");
    printf("3.Fahrenheit To Celcius\n");
    printf("4.Fahrenheit To Kelvin\n");
    printf("5.Kelvin To Celcius\n");
    printf("6.Kelvin To Fahrenheit\n");
    printf("Enter Your Option Here :");
    scanf("%d",&choice);

    if(choice==1)
    {
        printf("Please Enter Your Celcius Value here:");
        scanf("%f",&c);
        f= ((9*c)/5)+32;
        printf("Your Fahrenheit Value is : %.2f",f);
    }

    if(choice==2)
    {
        printf("Please Enter Your Celcius Value here:");
        scanf("%f",&c);
        k=c+273;
        printf("Your Kelvin Value is : %.2f",k);
    }

    if(choice==3)
    {
        printf("Please Enter Your Farhenheit Value here:"); 
        scanf("%f",&f);
        c=((f-32)/9)*5;
        printf("Your Celcius Value is : %.2f",c);
    }

    if(choice==4)
    {
        printf("Please Enter Your Farhenheit Value here:");
        scanf("%f",&f);
        k=(((f-32)/9)*5)+273;
        printf("Your Kelvin Value is : %.2f",k);
    }
    
    if(choice==5)
    {
        printf("Please Enter Your Kelvin Value here:");
        scanf("%f",&k);
        c=k-273;
        printf("Your Celcius Value is : %.2f",c);
    }

    if(choice==6)
    {
        printf("Please Enter Your Kelvin Value here:");
        scanf("%f",&k);
        f=(((k-273)/5)*9)+32;
        printf("Your Ferhenheit Value is : %.2f",f);
    }
    
    return 0;
}