#include <stdio.h>
#include <stdlib.h>

int main()
{
    //Variable declaring
    int math,science,english,total;
    float avg_marks;

    //Inputs
    printf("Enter your math marks(Out of 100): ");
    scanf("%d", &math);

    printf("Enter your science marks(Out of 100): ");
    scanf("%d", &science);

    printf("Enter your english marks(Out of 100): ");
    scanf("%d", &english);

    //Outputs
                //Output - Total & Average

    total = math+science+english;
    printf("\nTotal: %d", total);

    avg_marks = total/3.0;
    printf("\nAverage %.2f\n",avg_marks);

                //output - Grades

    if(80<=avg_marks<=100){
        printf("Grade: A");
    }
    else if(70<=avg_marks<=79){
        printf("Grade: B");
    }
    else if(60<=avg_marks<=69){
        printf("Grade: C");
    }
    else if(50<=avg_marks<=59){
        printf("Grade: D");
    }
    else{
        printf("Grade: F");
    }

                //Output - Pass/Fail
    if(math>=40 && science>=40 && english>=40){
        printf("\nResult: PASS\n");
    }
    else{
        printf("\nResult: FAIL\n");
    }

                //Distinction Rule

    if(avg_marks>=85 && math>=80&&science>=80&&english>=80){
        printf("Distinction Pass\n");
    }
    else{
        printf("Not distinction Pass\n");
    }



    return 0;
}
