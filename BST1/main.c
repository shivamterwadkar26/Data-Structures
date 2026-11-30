#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data;
    struct node *left;
    struct node *right;
} BST;
BST* newNode(int item)
{
    BST *temp;
    temp = (BST*)malloc(sizeof(BST));
    (*temp).data = item;
    (*temp).left = NULL;
    (*temp).right = NULL;
    return temp;
}
BST* insert(BST *root, int item)
{
    if(root == NULL)
    {
        BST *temp = newNode(item);
        return temp;
    }
    else if(item < (*root).data)
    {
        (*root).left = insert((*root).left, item);
    }
    else
    {
        (*root).right = insert((*root).right, item);
    }
    return root;
}
void inorder(BST *root)
{
    if(root != NULL)
    {
        inorder((*root).left);
        printf("%d ", (*root).data);
        inorder((*root).right);
    }
}
void preorder(BST *root)
{
    if(root != NULL)
    {
        printf("%d ", (*root).data);
        preorder((*root).left);
        preorder((*root).right);
    }
}
void postorder(BST *root)
{
    if(root != NULL)
    {
        postorder((*root).left);
        postorder((*root).right);
        printf("%d ", (*root).data);
    }
}
int main()
{
    BST *root = NULL;
    int n, i, key;
    printf("Enter number of nodes: \n");
    scanf("%d", &n);
    printf("Enter elements: \n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &key);
        root = insert(root, key);
    }
    printf("\nINORDER: \n");
    inorder(root);
    printf("\nPREORDER: \n");
    preorder(root);
    printf("\nPOSTORDER: \n");
    postorder(root);
    return 0;
}
