#include "inv.h"

int Search_database(hash_t *arr,char *word)
{
    int index=find_case(word[0]);

    Mainnode *temp=arr[index].mainnode_link;

    while(temp)
    {
        if(strcmp(temp->word,word)==0)
        {
            printf(GREEN"Word %s is present in %d file(s)\n"RESET,word,temp->file_count);
            Subnode *temp1=temp->subnode_link;

            while(temp1)
            {
                printf(GREEN"In file: %s %d time(s)\n"RESET,temp1->file_name,temp1->word_count);
                temp1=temp1->link;
            }

            return SUCCESS;
        }
        temp=temp->link;
    }

    printf(RED"\nWord %s not found in any file.\n\n"RESET, word);
    return FAILURE;
}