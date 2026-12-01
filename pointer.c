 
 

#include <stdio.h>
int main(){
    int a,b,choice,c;
    printf("enter first num:-");
    scanf("%d",&a);
    printf("enter second number:-");
    scanf("%d",&b);
    printf("1.Sum\n 2.Difference\n 3.Product\n 4.Quotient\n 5.Remainder\n");
     printf("enter your choice:-");
     scanf("%d",&choice);

    switch(choice){
        case 1:
        c=(a+b);
        printf("the sum of a and b is=%d\n",c);
        break;

        case 2:
        c=(a-b);
        printf("the difference of a and b is=%d\n",c);
         break;

         case 3:
         c=(a*b);
         printf("the product of a and b is=%d\n",c);
         break;

         case 4:
         c=(a/b);
         printf("the quotient of a and b is=%d\n",c);
         break;

         case 5:
         c=(a % b);
         printf("the remainder of a and b is=%d\n",c);
         break;

         default:
         printf("Invalid choice");
         break;
    }


    return 0;
}
/*
#include <stdio.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int secretNumber;
    int guess;
    int attempts = 0;

    srand(time(0));

    secretNumber = rand() % 10 + 1;

    printf("===== Number Guessing Game =====\n");
    printf("Guess a number between 1 and 10\n");

    while (1)
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);

        attempts++;

        if (guess < secretNumber)
        {
            printf("Too low! Try again.\n");
        }
        else if (guess > secretNumber)
        {
            printf("Too high! Try again.\n");
        }
        else
        {
            printf("Congratulations! You guessed the number.\n");
            printf("Total attempts: %d\n", attempts);
            break;
        }
    }

    return 0;
}
*/

/*#include <stdio.h>
 int percentage(int p){
    int perc,total;
    perc=(total/5);
     
     return perc;
 }
 int grade(int p){
    int perc;
    if(perc>90){
        printf("A+ Grade");
     }
     else if(perc>75){
         printf("A Grade");
     }
     else if(perc>60){
        printf("B Grade");
     }
     else if(perc>45){
        printf("C Grade");
     }
     else{
        printf("D");
     }
 }
int main(){
    int student,roll,i,total=0,marks,choice;
    printf("enter student name and roll no:-");
    scanf("%d %d",&student,&roll);
    
    for(i=1;i<=5;i++){
        printf("enter your %d subject marks=\n",i);
        scanf("%d",&marks);
      
        total=(total+marks);
    }
    printf("the total number is=%d\n",total);

    int per;
      percentage(per);
      grade(per);

     printf("enter your choice=");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("the student name and roll no is=%d %d",student,roll);
        
        printf("your percentage is=%d\n",percentage(per));
        break;

        case 2:
        printf("your total marks is=%d\n",total);
        break;

        case 3:
        printf("your percentage is=%d\n",percentage(per));
        break;

        case 4:
        printf("Exit");
        break;
    }
    

    return 0;
}*/

/*#include<stdio.h>
int swap(int x,int y);
void main(){
    int a=20;
    int b=30;
    printf("before swap value of a and b is=%d %d\n",a,b);
    
    swap(a,b);
    printf("After swapping value of a and b is=%d %d\n",a,b);

}
int swap(int x, int y){
    int temp;
    temp=x;
    x=y;
    y=temp;
    printf("After swap value of x and y is=%d %d\n",x,y);
}*/

/*#include <stdio.h>
void swap(int *a, int *b);//function decleration
void main(){
   int a=100;
   int b=200;
   printf("before swap value of a:%d\n",a);
   printf("before swap value of b is=%d\n",b);
    
   swap(&a,&b);
   printf("After swap value of a is=%d\n",a);
   printf("After swap value of b is=%d\n",b);
   
}
void swap(int *a,int *b){  // function definition
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}*/
/*#include<stdio.h>
int swap(int x, int y){
       int temp;
       temp=x;
       x=y; 
       y=temp;
       printf("function swapping value of x and y is =%d %d\n",x,y);
       return temp;
}
int main(){
    int a=10,b=20;
    printf("before swapping value of a=%d\n",a);
    printf("before swapping value of b is=%d\n",b);

    swap(a,b);
    printf("After swapping value of a=%d\n",a);
    printf("After swapping value of b=%d\n",b);
    return 0;
}*/

//Area of ractengle in call by value formula Area = Lenghth * Bredgth
/*#include<stdio.h>
int area(int length, int bregth);
int main(){
      int a,b,ar;
      printf("enter the number of a and b is=\n");
      scanf("%d %d",&a,&b);
        ar=area(a,b);
        printf("the Area of ractangle is=%d\n",ar);

    return 0;
}
int area(int length, int bregth){
    int A;
    A=(length*bregth);
    return A;
}*/