 #include<stdio.h>
 int main()
 {
     int number;
     printf("enter a number:");
    if( scanf("%d", & number)==1)
    { 
     if(number>=1)
     {
         printf(" Natural number");}
         else if(number<1)
         {
         printf(" Not a natural number");}
    }
         else
         {
         printf(" Not a valid input");
         }
         return 0;
 }
         
        
     
         
         