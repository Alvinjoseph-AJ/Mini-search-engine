#include "inv.h"

int display_database(hash_t *arr)
{
    printf(BLUE"\n[Index]\t[Word]\t [File_count] \t\t[File_name]\t[Word_count]\n"RESET);
    for(int i=0;i<27;i++)
    {
        if(arr[i].mainnode_link!=NULL)
        {

        Mainnode *temp=arr[i].mainnode_link;

        while(temp)
        {
            printf("%d\t%-15s\t%d\t\t",i,temp->word,temp->file_count);

            Subnode *temp2=temp->subnode_link;

            if(temp2)
            {
                printf("%-12s\t%d\n",temp2->file_name,temp2->word_count);
                temp2=temp2->link;
            }

            while(temp2)
            {
                printf("\t\t\t\t\t%-15s %d\n",temp2->file_name,temp2->word_count);
                temp2=temp2->link;
            }
            temp=temp->link;
        }

        }
    }
    return SUCCESS;
    

}