
#include <stdio.h>
#include <stdlib.h>

int main()

{
    float mathematicsMarks=0.0;
    float scienceMarks=0.0;
    float englishMarks=0.0;

    printf("Enter your Mathematics marks : ");
    scanf("%f",&mathematicsMarks);
    printf("Enter your Science marks : ");
    scanf("%f",&scienceMarks);
    printf("Enter your English marks : ");
    scanf("%f",&englishMarks);

    float totalMarks=0.0;
    float averageMarks=0.0;
    totalMarks=(mathematicsMarks+scienceMarks+englishMarks);
    averageMarks=totalMarks/3.0;
    printf("Your Total Marks : %f\n",totalMarks);
    printf("Your Average Marks :%.2f\n",averageMarks);


    if (averageMarks >= 80)
        printf("Grade = A\n");
    else if (averageMarks >= 70)
        printf("Grade = B\n");
    else if (averageMarks >= 60)
        printf("Grade = C\n");
    else if (averageMarks >= 50)
        printf("Grade = D\n");
    else
        printf("Grade = F\n");


    if (mathematicsMarks >= 40 && scienceMarks >= 40 && englishMarks >= 40)
        printf("Result = PASS\n");
    else
        printf("Result = FAIL\n");




    return 0;
}
