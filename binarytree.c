
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *left;
    int data;
    struct node *right;
};

struct node *createtree()
{
    int x;
    struct node *newnode;

    printf("\nEnter data or -1 to end the node: ");
    scanf("%d", &x);

    if (x == -1)
        return NULL;

    else
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        newnode->data = x;

        printf("\nEnter left child of %d:", x);
        newnode->left = createtree();


        printf("\nEnter right child of %d:", x);
        newnode->right = createtree();

        return newnode;
    }
}

void preorder(struct node *t)
{
    if (t != NULL)
    {
        printf(" %d", t->data);
        preorder(t->left);
        preorder(t->right);
    }
}

void postorder(struct node *t)
{
    if (t != NULL)
    {
        postorder(t->left);
        postorder(t->right);
        printf(" %d", t->data);
    }
}

void inorder(struct node *t)
{
    if (t != NULL)
    {
        inorder(t->left);
        printf(" %d", t->data);
        inorder(t->right);
    }
}

static int flag = 0;

void searchNode(struct node *temp, int value)
{
    if (temp == NULL)
        return;

    if (temp->data == value)
    {
        flag = 1;
        return;
    }

    if (flag == 0)
        searchNode(temp->left, value);

    if (flag == 0)
        searchNode(temp->right, value);
}

void printCurrentLevel(struct node *root, int level)
{
    if (root == NULL)
        return;

    if (level == 1)
        printf("%d ", root->data);

    else if (level > 1)
    {
        printCurrentLevel(root->left, level - 1);
        printCurrentLevel(root->right, level - 1);
    }
}

int height(struct node *root)
{
    if (root == NULL)
        return 0;

    else
    {
        int lheight = height(root->left);
        int rheight = height(root->right);

        if (lheight > rheight)
            return lheight + 1;

        else
            return rheight + 1;
    }
}

void printLevelOrder(struct node *root)
{
    int h = height(root);
    int i;

    for (i = 1; i <= h; i++)
        printCurrentLevel(root, i);
}

void convertToMirror(struct node *root)
{
    struct node *t;

    if (root == NULL)
        return;

    convertToMirror(root->left);
    convertToMirror(root->right);

    t = root->left;
    root->left = root->right;
    root->right = t;
}

struct node *getNewNode(int data)
{
    struct node *newNode;

    newNode = (struct node *)malloc(sizeof(struct node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct node *cloneBinaryTree(struct node *root)
{
    struct node *newNode;

    if (root == NULL)
        return NULL;

    newNode = getNewNode(root->data);
    newNode->left = cloneBinaryTree(root->left);
    newNode->right = cloneBinaryTree(root->right);

    return newNode;
}
void deleteTree(struct node *root)
{
    if (root == NULL)
        return;
    deleteTree(root->left);

    deleteTree(root->right);

    printf("\nDeleting Node: %d", root->data);


    free(root);
}

int menu()
{
    int ch;

    printf("\n\n1. Preorder Traversal");
    printf("\n2. Postorder Traversal");
    printf("\n3. Inorder Traversal");
    printf("\n4. Search a Node");
    printf("\n5. Level Order Traversal");
    printf("\n6. Clone Binary Tree");
    printf("\n7. Mirror Image of Tree");
    printf("\n8. Delete Tree");
    printf("\n9. Exit");

    printf("\n\nEnter your choice: ");
    scanf("%d", &ch);

    return ch;
}

int main()
{
    struct node *root, *copy;
    int n, ch;

    root = createtree();
    copy = NULL;

    while (1)
    {
        ch = menu();

        switch (ch)
        {
            case 1:
                printf("\nPreorder Traversal: ");
                preorder(root);
                break;

            case 2:
                printf("\nPostorder Traversal: ");
                postorder(root);
                break;

            case 3:
                printf("\nInorder Traversal: ");
                inorder(root);
                break;

            case 4:
                printf("\nEnter the value to search: ");
                scanf("%d", &n);

                flag = 0;
                searchNode(root, n);

                if (flag == 0)
                    printf("\nValue not found");
                else
                    printf("\nValue found");

                break;

            case 5:
                printf("\nLevel Order Traversal: ");
                printLevelOrder(root);
                break;

            case 6:
                copy = cloneBinaryTree(root);

                printf("\nLevel Order of copied tree: ");
                printLevelOrder(copy);
                break;

            case 7:
                convertToMirror(root);

                printf("\nMirror Image of the tree: ");
                printLevelOrder(root);
                break;

            case 8:
                deleteTree(root);
                root = NULL;

                printf("\nTree deleted successfully");
                break;

            case 9:
                exit(0);

            default:
                printf("\nInvalid choice");
        }
    }

    return 0;
}

