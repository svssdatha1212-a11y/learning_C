/*C program to check whether the student is eligible to get the admission in university.
The conditions are:
1.Average marks in phy, chem and math(pcm) is 85% or above.
2.Marks in math 90% or above and at least one of physics or chemistry is also 90% or above.
3.JEE percentile is 90 or above.*/
#include <stdio.h>

int main(){
    float physics, chemistry, math, jee;
    float pcm_average;
    int eligible = 0;

    printf("Enter the marks of physics, chemistry, math and JEE MAINS(percentile): ");
    if((scanf("%f %f %f %f", &physics, &chemistry, &math, &jee) != 4) || math < 0 || math > 100 ||
     physics < 0 || physics > 100 || chemistry < 0 || chemistry > 100 || jee < 0 || jee > 100){
        printf("Invalid input. Please enter a valid one.\n");
        return 1;
     }

     pcm_average = (physics + chemistry + math) / 3;

     if(pcm_average >= 85){
        printf("Eligible based on PCM average.\n");
        eligible = 1;
     }

     if(math >= 90 && (physics >= 90 || chemistry >= 90)){
        printf("Eligible based on math and one science subject.\n");
        eligible = 1;
     }

     if(jee >= 90){
        printf("Eligible based on JEE percentile.\n");
        eligible = 1;
     }

     if(eligible == 0){
        printf("Not eligible.\n");
     }

     return 0;
}
