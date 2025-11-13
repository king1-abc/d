#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

/* Function to create a new node */
struct node* createNode(int val)
{
    struct node* temp;
    temp = (struct node*)malloc(sizeof(struct node));
    temp->data = val;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

/* Function to insert a new node into BST */
struct node* insert(struct node* root, int val)
{
    if (root == NULL)
        return createNode(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

/* Function for inorder traversal */
void inorder(struct node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

/* Function to find height (longest path) */
int height(struct node* root)
{
    int lh, rh;
    if (root == NULL)
        return 0;

    lh = height(root->left);
    rh = height(root->right);

    if (lh > rh)
        return lh + 1;
    else
        return rh + 1;
}

/* Function to find minimum value in BST */
int findMin(struct node* root)
{
    if (root == NULL)
    {
        printf("Tree is empty.\n");
        return -1;
    }

    while (root->left != NULL)
        root = root->left;

    return root->data;
}

/* Function to mirror (swap left and right) */
void mirror(struct node* root)
{
    struct node* temp;
    if (root == NULL)
        return;

    /* swap pointers */
    temp = root->left;
    root->left = root->right;
    root->right = temp;

    mirror(root->left);
    mirror(root->right);
}

/* Function to search a value in BST */
int search(struct node* root, int key)
{
    if (root == NULL)
        return 0;
    if (root->data == key)
        return 1;
    else if (key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}

int main()
{
    struct node* root;
    int n, val, ch, i;
    clrscr();

    root = NULL;

    printf("Enter number of initial nodes: ");
    scanf("%d", &n);

    printf("Enter values:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &val);
        root = insert(root, val);
    }

    do
    {
        printf("\n--- Binary Search Tree Menu ---\n");
        printf("1. Insert new node\n");
        printf("2. Display (Inorder Traversal)\n");
        printf("3. Find height (Longest Path)\n");
        printf("4. Find minimum value\n");
        printf("5. Mirror the tree\n");
        printf("6. Search a value\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &val);
                root = insert(root, val);
                printf("Node inserted successfully.\n");
                break;

            case 2:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

            case 3:
                printf("Height (Longest Path) = %d\n", height(root));
                break;

            case 4:
                printf("Minimum value in tree = %d\n", findMin(root));
                break;

            case 5:
                mirror(root);
                printf("Tree mirrored successfully.\n");
                break;

            case 6:
                printf("Enter value to search: ");
                scanf("%d", &val);
                if (search(root, val))
                    printf("Value %d found in tree.\n", val);
                else
                    printf("Value %d NOT found in tree.\n", val);
                break;

            case 7:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (ch != 7);

    getch();
    return 0;
}

