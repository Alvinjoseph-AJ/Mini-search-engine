#include "inv.h"

int create_database(hash_t *arr, Slist **head,int *k)
{
    for (int i = 0; i < 27; i++)
    {
        arr[i].index = i;
        arr[i].mainnode_link = NULL;
    }

    (*k)++;
    Slist *temp = *head;
    while (temp != NULL)
    {
        FILE *fptr = fopen(temp->filename, "r");
        if (fptr == NULL)
        {
            printf(RED "ERROR: Unable to open file\n" RESET);
            return FAILURE;
        }
        char buff[100];
        while (fscanf(fptr, "%s", buff) != EOF)
        {
            int index = find_case(buff[0]);
            int found = 0;
            if (arr[index].mainnode_link == NULL)
            {
                Mainnode *new = malloc(sizeof(Mainnode));
                if (new == NULL)
                {
                    printf(RED "ERROR: Main node memory not allocated\n" RESET);
                    return FAILURE;
                }
                new->word = malloc(strlen(buff) + 1);
                if (new->word == NULL)
                {
                    return FAILURE;
                }
                strcpy(new->word, buff);
                new->file_count = 1;
                new->link = NULL;
                new->subnode_link = NULL;
                Subnode *sub = malloc(sizeof(Subnode));
                if (sub == NULL)
                {
                    printf("ERROR: Sub node memory not allocated\n");
                    return FAILURE;
                }
                sub->word_count = 1;
                sub->file_name = malloc(strlen(temp->filename) + 1);
                if (sub->file_name == NULL)
                {
                    return FAILURE;
                }
                strcpy(sub->file_name, temp->filename);

                sub->link = NULL;

                arr[index].mainnode_link = new;
                new->subnode_link = sub;
            }
            else
            {
                Mainnode *temp1 = arr[index].mainnode_link;
                Mainnode *mprev = NULL;
                while (temp1 != NULL)
                {
                    if (strcmp(temp1->word, buff) == 0)
                    {
                        int flag = 1;
                        Subnode *temp2 = temp1->subnode_link;
                        Subnode *sprev = NULL;
                        while (temp2 != NULL)
                        {
                            if (strcmp(temp2->file_name, temp->filename) == 0)
                            {
                                temp2->word_count++;
                                flag = 0;
                                found = 1;
                                break;
                            }
                            sprev = temp2;
                            temp2 = temp2->link;
                        }

                        if (flag)
                        {
                            Subnode *sub = malloc(sizeof(Subnode));
                            ;
                            sub->word_count = 1;
                            sub->file_name = malloc(strlen(temp->filename) + 1);
                            strcpy(sub->file_name, temp->filename);
                            sub->link = NULL;
                            sprev->link = sub;
                            temp1->file_count++;
                            found = 1;
                        }
                    }
                    mprev = temp1;
                    temp1 = temp1->link;
                }
                if (found == 0)
                {
                    Mainnode *new = malloc(sizeof(Mainnode));
                    if (new == NULL)
                    {
                        printf(RED "ERROR: Main node memory not allocated\n" RESET);
                        return FAILURE;
                    }
                    new->word = malloc(strlen(buff) + 1); // +1 for '\0'
                    if (new->word == NULL)
                    {
                        return FAILURE;
                    }
                    strcpy(new->word, buff);
                    new->file_count = 1;
                    new->link = NULL;

                    Subnode *sub = malloc(sizeof(Subnode));
                    sub->word_count = 1;
                    sub->file_name = malloc(strlen(temp->filename) + 1); // +1 for '\0'
                    if (sub->file_name == NULL)
                    {
                        return FAILURE;
                    }
                    strcpy(sub->file_name, temp->filename);
                    sub->link = NULL;
                    new->subnode_link = sub;
                    mprev->link = new;
                }
            }
        }
        temp = temp->filelink;
        fclose(fptr);
    }
    return SUCCESS;
}