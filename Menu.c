#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void clean(){
    #if _WIN32 || _WIN64
        system("cls");
    #elif __linux__ || __unix__
        system("clear");
    #endif 
}

void menu();


void wait()
{   printf(" ");
    getchar();
    getchar();
}


int factorial(int n)
{ 
    if(n<0) 
    {   printf("\n\tFactorial is undefined for integers smaller than 1");
        wait();

        menu();  
    }

    else if (n==1)
     {return 1;}
    
    else 
     {return n*factorial(n-1);}

   
    
}

void OES()
{   int n;

    printf("\tEnter A Number : ");
    scanf(" %d",&n);

    if (n%2==0) {printf("\n\t%d is an Even Number",n);}
    else {printf("\n\t%d is an Odd Number",n);}
    wait();
    menu();

}

void prime()
{
    int i,f=1,n;

    printf("\n\tEnter A Number : ");
    scanf(" %d",&n);
    
    if(n<1)
    {
        printf("\n\t%d is not Prime Nor Composite Number\n",n);
        wait();
        menu();
    }


    for(i=1;i<=sqrt(n);i++)
    {
        if(n%i==0 && n!=2)
            {   f=0;
                printf("\n\t%d is not a Prime Number\n",n);
                break;
            }
        
    }
    
    if(f==1 || n==2)
         {  
            printf("\n\t%d is a Prime Number\n",n);
         }
    wait();
    menu();

}

void menu()
{   clean();
    int choice,n,res;

    printf("\n\t\t\t\tMAIN MENU\n\n\n");

    printf("\t1. Factorial Calculator\n");
    printf("\t2. Prime Number Detector\n");
    printf("\t3. Odd/Even Segregator\n");
    printf("\t4. Exit\n\n\n");

    printf("\tEnter Your Choice : ");
    scanf(" %d",&choice);

    switch (choice)
        {
        case 1:
            printf("\tEnter A Number : ");
            scanf(" %d",&n);
            res=factorial(n);
            printf("\tFactorial of %d is %d ",n,res);
            wait();
            menu();
            break;
        case 2:
            prime();
            break;
        case 3:
            OES();
            break;
        case 4:
            printf("\n\tOk Bye\n\n\n\n\n");
            exit(0);
            break;
        default:
            printf("\n\tInvalid Choice\n\n\n\n\n");
            wait();
            menu();
            break;

        };

}    

int main()
{   
    menu();
    
    return 0;
}