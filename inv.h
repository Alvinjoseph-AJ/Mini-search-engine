#include<stdio.h>
#include <string.h>
#include <stdlib.h>

#ifndef  INV_H
#define INV_H

#define RED        "\033[1;31m"
#define GREEN      "\033[1;32m"
#define YELLOW     "\033[1;33m"
#define BLUE       "\033[1;34m"
#define RESET      "\033[1;37m"

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
    char filename[50];
    struct node * filelink;
}Slist;

typedef struct Subnode
{
    int word_count;
    char * file_name;
    struct Subnode * link;
}Subnode;

typedef struct Mainnode
{
    char *word;
    int file_count;
    struct Mainnode * link;
    Subnode * subnode_link;
}Mainnode;

typedef struct hash_node
{
    int index;
    Mainnode * mainnode_link;
}hash_t;


int read_and_validate(char *argv);
int check_availability(char *filename);
void create_node(Slist **head, char *filename);
int check_duplicate(Slist **head, char *filename);
int create_database(hash_t *arr,Slist **head,int *k);
int display_database(hash_t *arr);
int Search_database(hash_t *arr,char *word);
int Save_database(hash_t *arr,char *filename);
int Update_database(hash_t *arr,char *filename);
void print_list(Slist **head);
int find_case(char c);

#endif