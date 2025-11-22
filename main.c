/*Name: Alvin joseph
  Date: 04-05-2025
  Description: To create a database and update and save the data in a format in .txt file.*/

#include "inv.h"

int main(int argc, char *argv[])
{
    hash_t arr[27];

    //validation of arguments
    if (argc <= 1)
    {
        printf(RED "!!!ERROR: ARGUMENTS SHOULD BE PROVIDED!!!\nSAMPLE:- ./a.out filename.txt...\n" RESET);
        return FAILURE;
    }
    Slist *head = NULL;
    for (int i = 1; i < argc; i++)
    {
        int rett = read_and_validate(argv[i]);
        int res = check_availability(argv[i]);
        if (rett == SUCCESS && res == SUCCESS)
        {
            if (head == NULL)
                create_node(&head, argv[i]);
            else
            {
                int ret = check_duplicate(&head, argv[i]);
                if (ret == SUCCESS)
                {
                    create_node(&head, argv[i]);
                }
                else
                {
                    printf(RED "%s is already added.\n" RESET, argv[i]);
                }
            }
        }
    }
    print_list(&head);
    int k = 0;

    //options
    while (1)
    {
        printf("1.Create Database\n2.Display Database\n3.Search Database\n4.Save Database\n5.Update Database\n6.Exit the program\n");

        int choice;
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            if (k == 0 && create_database(arr, &head, &k) == SUCCESS)
            {
                printf(GREEN "\nDATABASE IS CREATED\n\n" RESET);
                k = 1;
            }
            else
            {
                printf(RED "CREATION OF DATABASE FAILED\n" RESET);
            }
            break;
        case 2:
            if (k == 0)
            {
                printf(RED "\nERROR: FAILED TO DISPLAY THE DATABASE\n\n" RESET);
            }
            else
            {
                display_database(arr);
                printf(GREEN "\nDATABASE IS DISPLAYED\n\n" RESET);
            }
            break;
        case 3:
            char buffer[50];
            printf("Enter the word to be searched in the database: ");
            scanf(" %[^\n]", buffer);
            if (!k)
                printf(RED "\nERROR: FAILED TO SEARCH THE DATABASE\n\n" RESET);
            else if (Search_database(arr, buffer) == SUCCESS)
                printf(GREEN "\nINFO: DATA FOUND SUCCESSFULLY\n\n" RESET);
            break;
        case 4:
            char filename[50];
            printf("Enter the file name\n");
            scanf(" %[^\n]", filename);
            if (!k)
                printf(RED "ERROR: FAILED TO SAVE THE DATABASE\n" RESET);
            else if (Save_database(arr, filename) == SUCCESS)
                printf(GREEN "\nINFO: DATABASE SAVED SUCCESSFULLY\n\n" RESET);
            break;
        case 5:
            char file[50];
            printf("Enter the file name that to be updated to the database.\n");
            scanf(" %[^\n]", file);
            int flag=0;
            Slist *temp = head;
            while (temp != NULL)
            {
                if (strcmp(temp->filename, file) == 0)
                {
                    printf(RED "\n%s IS ALREADY ADDED TO THE DATABASE\n\n" RESET, file);
                    flag=1;
                    break;
                }
                temp = temp->filelink;
            }

            //if file is already present the Slist the loop should be exited
            if(flag==1)
            {
                break;
            }

            if (k)
            {
                int res = check_availability(file);
                if (res == SUCCESS)
                {
                    if(Update_database(arr, file)==SUCCESS)
                    {
                    Slist *prev = NULL;
                    while (temp != NULL)
                    {
                        prev = temp;
                        temp = temp->filelink;
                    }

                    create_node(&head, file);
                    print_list(&head);
                    printf(GREEN "\nUPDATED SUCCESSFULLY\n\n" RESET);
                }
                }
            }
            break;
        case 6:
            printf(GREEN "\nEXITED SUCCESSFULLY\n\n" RESET);
            exit(0);
        }
    }
}