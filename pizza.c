#include <stdio.h>
#include <conio.h>
#define MAX 5   

int queue[MAX];
int front = -1, rear = -1;


void addOrder(int order)
{
    if (rear == MAX - 1)
    {
        printf("\nCannot accept more orders! Queue is full.\n");
    }
    else
    {
        if (front == -1){
            front = 0;
        }
        rear++;
        queue[rear] = order;
        printf("\nOrder number %d added successfully.\n", order);
    }
}


void serveOrder()
{
    if (front == -1 || front > rear)
    {
        printf("\nNo pending orders. Queue is empty!\n");
    }
    else
    {
        printf("\nOrder number %d served successfully.\n", queue[front]);
        front++;
        if (front > rear)
        {
            front = rear = -1; /* Reset queue after last order is served */
        }
    }
}



void displayOrders()
{
    int i;
    if (front == -1)
    {
        printf("\nNo pending orders. Queue is empty!\n");
        return;
    }

    printf("\nPending Pizza Orders:\n");
    for (i = front; i <= rear; i++)
    {
        printf("Order %d\n", queue[i]);
    }
}

int main()
{
    int choice, order;
    clrscr();   /* Clear screen - Turbo C++ specific */

    printf("=== PIZZA PARLOR ORDER QUEUE SYSTEM ===\n");

    do
    {
        printf("\n1. Add New Order\n");
        printf("2. Serve Order\n");
        printf("3. Display Pending Orders\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter Order Number: ");
                scanf("%d", &order);
                addOrder(order);
                break;

            case 2:
                serveOrder();
                break;

            case 3:
                displayOrders();
                break;

            case 4:
                printf("\nThank you! Pizza Parlor Closed.\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 4);

    getch();  
    return 0;
}
