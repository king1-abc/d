#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;   


void createList(int n)
{
    struct node *newNode, *temp;
    int val, i;

    if (n <= 0)
    {
        printf("Invalid number of nodes.\n");
        return;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &val);

        newNode = (struct node *)malloc(sizeof(struct node));
        newNode->data = val;
        newNode->next = NULL;

        if (head == NULL){
            head = newNode;
	}
        else
        {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }
}


void addNode()
{
    struct node *newNode, *temp;
    int val;

    printf("Enter data to insert: ");
    scanf("%d", &val);

    newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL){
        head = newNode;
	}
    else
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }

    printf("Node added successfully.\n");
}


void displayList()
{
    struct node *temp;
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;
    printf("\nSingly Linked List elements:\n");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice, n;
    clrscr();

    do
    {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Create List\n");
        printf("2. Add Node\n");
        printf("3. Display List\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                createList(n);
                break;

            case 2:
                addNode();
                break;

            case 3:
                displayList();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    getch();
    return 0;
}
