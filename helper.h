#include <stdio.h>
#include<ctype.h>
#include<string.h>
#include<stdlib.h>

#define SUCCESS 1
#define FAILURE 0

typedef struct _node{
  
    int data;
    struct _node *prev;
    struct _node *next;
}node;


node *create_node(int);
int validation(char *argv[]);
int insert_at_last(node **head,node **tail, char ); 
void print_list(node *head);

int addition(node *tail1,node *tail2,node **l1_node,node **l1_tail);
int insert_first(node **,node **,int data);

int subtraction(node *tail1,node *tail2,node **l1_head,int,int);