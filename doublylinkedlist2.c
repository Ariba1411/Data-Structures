
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *createList()
{
    struct Node *head = NULL, *p, *n;
    int size, i;

    printf("Enter number of nodes: ");
    scanf("%d", &size);

    for (i = 1; i <= size; i++)
    {
        n = malloc(sizeof(struct Node));

        printf("Enter data: ");
        scanf("%d", &n->data);

        n->prev = NULL;
        n->next = NULL;

        if (head == NULL)
        {
            head = n;
            p = n;
        }
        else
        {
            p->next = n;
            n->prev = p;
            p = n;
        }
    }

    return head;
}

// Deletion at Beginning
struct Node *deleteBeginning(struct Node *head)
{
    struct Node *p;

    if (head == NULL)
    {
        printf("List is empty\n");
        return head;
    }

    p = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;

    free(p);

    return head;
}

// Deletion at End
struct Node *deleteEnd(struct Node *head)
{
    struct Node *p;

    if (head == NULL)
    {
        printf("List is empty\n");
        return head;
    }

    p = head;

    while (p->next != NULL)
        p = p->next;

    if (p->prev == NULL)
    {
        free(p);
        return NULL;
    }

    p->prev->next = NULL;

    free(p);

    return head;
}

// Deletion at Any Position
struct Node *deletePosition(struct Node *head, int pos)
{
    struct Node *p;
    int i;

    if (head == NULL || pos < 1)
    {
        printf("Invalid position\n");
        return head;
    }

    p = head;

    for (i = 1; i < pos && p != NULL; i++)
    {
        p = p->next;
    }

    if (p == NULL)
    {
        printf("Invalid position\n");
        return head;
    }

    if (p->prev != NULL)
        p->prev->next = p->next;
    else
        head = p->next;

    if (p->next != NULL)
        p->next->prev = p->prev;

    free(p);

    return head;
}

// Traversal
void display(struct Node *head)
{
    struct Node *p = head;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (p != NULL)
    {
        printf("%d <-> ", p->data);
        p = p->next;
    }

    printf("NULL\n");
}

int main()
{
    struct Node *head;
    int choice, pos;

    head = createList();

    printf("\nOriginal List: ");
    display(head);

    printf("\n1. Deletion at Beginning");
    printf("\n2. Deletion at End");
    printf("\n3. Deletion at Any Position");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            head = deleteBeginning(head);
            break;

        case 2:
            head = deleteEnd(head);
            break;

        case 3:
            printf("Enter position to delete: ");
            scanf("%d", &pos);

            head = deletePosition(head, pos);
            break;

        default:
            printf("Invalid choice");
    }

    printf("\nAfter deletion: ");
    display(head);

    return 0;
}
