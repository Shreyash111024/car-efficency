#include<stdio.h>
int main()
{
    float fel,dist,Avg;
    printf("Enter Distance traveled (km)=");
     scanf("%f",&dist);
       printf("Enter Fuel consumed (liters)=");
          scanf("%f",&fel);
    Avg = dist / fel;
    printf("Your Avg is:%f\n",Avg);
    if (Avg>=20)
    {
        printf("Grade=A, Exceptional efficiency; the absolute best in class.");
    }
    else if (Avg>=15)
    {
      printf("Grade=B, Excellent efficiency; significantly better than average.");
    }
    else if (Avg>10)
    {
      printf("Grade=C, Good/Above Average efficiency; meets or slightly exceeds the standard.");
    }
    else if (Avg<=10)
    {
      printf("Grade=D, Average/Slightly Below efficiency; acceptable but not class-leading.");
    }
    else if  (Avg<=5)
    {
      printf("Grade=D, Poor efficiency; significantly below the class standard.");
    }
    
    return 0;
}
