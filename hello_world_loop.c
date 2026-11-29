#include <stdio.h>

int main(){
      int i=0 ;
      while(i++<5){   
        if(i==1){   //If you use i == 0 it will never enter the if statement.
                    //Becasue i is incremented before the statements inside the body loop are executed.
        printf("Zero\n");
        } 
        else{  
    printf("Hello World\n");
     }
    }
 return 0; 
}