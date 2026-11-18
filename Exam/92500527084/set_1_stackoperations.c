
//Set 1 : Implement stack with following operations PUSH ,POP , Print and Exit .

#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 5

int stack[10];
int top=-1;

//Function to Push an element into stack

void push()

{

    int val;

    if (top ==MAX-1)
    {

        printf("\n Stack Overflow !! Crazy Hai Bhai Crazy !!\n");

    }

    else
    {

         printf("Enter Element to push :");
         scanf("%d",&val );
         top++;
         stack[top]=val;
         printf("Inserted successfully \n");

    }


}


//Function to POP an element from the stack

void pop ()
{
if(top==-1)
{

        printf("Stack is Empty... ");


}

else
{

 printf("Deleted Element is : %d\n", stack[top]);
 top--;

}


}

// Function to Display Stack Elements
void display()
{

int i;

if(top==-1)
{

    printf("Stack Is Empty...\n");

}

else
{

    printf("\n Stack Elements Here : \n");

    for(i=top;i>=0;i--)
    {
        printf("%d \n",stack[i]);
    }

}

}




// Main Function

void main()
{

    int choice;
   while(1)
    {

        printf("\n ----- STACK MENU -----\n");
        printf("1.Push\n");
        printf("2.Pop\n");
        printf("3.Display\n");
         printf("4. Exit \n");


        printf("Enter your choice :");
        scanf("%d",&choice);

        switch(choice)
        {
        case 1 :
            push();
            break;

        case 2 :
            pop();
            break;

        case 3 :
            display();
            break;


        case 4 :
            printf("Programm Terminated. --- Mission Completed Successfully --- \n");
            exit(0);

        default:
        printf("Invalid Choice ! Select from (1-4). Better Luck next time ...");



        }


    }
    getch();

}







