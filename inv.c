#include "inv.h"
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int read_and_validate(char *filename)
{
    char *dot = strstr(filename, ".");

    if (dot == NULL || strcmp(dot, ".txt") != 0 || strlen(dot) != 4)
    {
        printf(RED "%s is not a .txt file\n" RESET, filename);
        return FAILURE;
    }
    else
    {
        printf(YELLOW "%s is a .txt file\n" RESET, filename);
        return SUCCESS;
    }
}

int check_availability(char *filename)
{
    FILE *fptr = fopen(filename, "r");
    if (fptr == NULL)
    {
        printf(RED "%s is not available\n" RESET, filename);
        return FAILURE;
    }

    fseek(fptr, 0, SEEK_END);
    long size = ftell(fptr);

    if (size == 0)
    {
        printf(BLUE "%s is empty\n" RESET, filename);
        return FAILURE;
    }

    return SUCCESS;
}

void create_node(Slist **head, char *filename)
{
    Slist *new = malloc(sizeof(Slist));
    if (new == NULL)
        return;
    strcpy(new->filename, filename);
    new->filelink = NULL;
    if (*head == NULL)
    {
        *head = new;
    }
    else
    {
        Slist *temp = *head;
        while (temp->filelink != NULL)
        {
            temp = temp->filelink;
        }
        temp->filelink = new;
    }
    printf(GREEN "%s is added to the list\n" RESET, filename);
}

int check_duplicate(Slist **head, char *filename)
{
    Slist *temp = *head;
    while (temp != NULL)
    {
        if (strcmp(temp->filename, filename) == 0)
        {
            return FAILURE;
        }
        temp = temp->filelink;
    }
    return SUCCESS;
}

int find_case(char c)
{
    int index = 0;
    if (isupper(c))
    {
        index = c - 65;
    }
    else if (islower(c))
    {
        index = c - 97;
    }
    else
    {
        index = 26;
    }

    return index;
}

void print_list(Slist **head)
{
    Slist *temp = *head;
    if (temp == NULL)
    {
        printf("Info: List empty\n");
    }
    printf("Head");
    while (temp != NULL)
    {
        printf("<->%s", temp->filename);
        temp = temp->filelink;
    }
    printf("<->Tail\n");
}
