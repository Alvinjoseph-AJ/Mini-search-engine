#include "inv.h"

/*saved in a format #index;word;filecount;filename;wordcount; 
example : #7;hello;2;f2.txt;1;f3.txt;1#*/
int Save_database(hash_t *arr,char *filename)
{
    char *fname=strchr(filename,'.');
    if(fname==NULL)
    {
        printf(RED"INVALID FILE NAME\n\n"RESET);
        return FAILURE;
    }
    if(strcmp(fname,".txt")==0)
    {
        FILE *fb=fopen(filename,"w");

        if(fb==NULL)
        {
            printf("ERROR: Unable to open the file\n");
            return FAILURE;
        }

        for(int i=0;i<27;i++)
        {
            Mainnode *temp=arr[i].mainnode_link;

            while(temp)
            {
                fprintf(fb,"#%d;%s;%d",i,temp->word,temp->file_count);

                Subnode *temp1=temp->subnode_link;

                while(temp1)
                {
                    fprintf(fb,";%s;%d",temp1->file_name,temp1->word_count);
                    temp1=temp1->link;
                }
                fprintf(fb,"#\n");
                temp=temp->link;
            }
        }
        fclose(fb);
        return SUCCESS;
    }
    else
    {
        printf(RED"\nERROR: FILENAME EXTENSION IS NOT .txt\n\n"RESET);
        return FAILURE;
    }
    return SUCCESS;
}