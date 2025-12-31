#include "helper.h"

node *create_node(int data){
   
    node *new = malloc(sizeof(node));
    new->data=data;
    new->next=NULL;
    new->prev=NULL;
    return new;
}

int validation(char *argv[])
{
    
    for( int i =0; i<strlen(argv[1]); i++){
        if( (!isdigit(argv[1][i]))){
            printf("Enter the digits only");    
            return 0;
        }
    }
    
    for(int i=0; i<strlen(argv[3]);i++){
        if(!(isdigit(argv[3][i]))){
            printf("enter the digits only");
            return 0;
        }
    }


}
