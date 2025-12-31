#include "helper.h"

int insert_first(node **l1_head,node **l1_tail,int data)
{
    node *new = create_node(data);
    // update the tail and head
    if( (*l1_head) == NULL)
    {
        (*l1_head) = (*l1_tail) = new;
        return SUCCESS;
    }

    // update the head pointer
    new->next = (*l1_head);
    (*l1_head)->prev=new;   
    (*l1_head) = new;
    return SUCCESS;

}

    // list1
int insert_at_last(node **head,node **tail, char data) {

    // *head=*tail;
    if(*head == NULL)
    {
        node *new=create_node(data - '0');
        *head=*tail=new;
        return SUCCESS;
    }

   //
   node *new=create_node(data - '0');
   (*tail)->next = new;
   new->prev = *tail;
   *tail=new;
   return SUCCESS; 

}

void print_list(node *head){

    while(head){
        printf("%d ",head->data);
        head=head->next;
    }

}

int main(int argc,char *argv[]){

    node *head2 = NULL,*tail2 = NULL;
    node *head1 = NULL,*tail1 = NULL; 
    node *l1_head = NULL,*l1_tail = NULL;
    
    // if arguements less than 3
    if( argc < 3 ){
        printf("\nerror input should be 3");
        return 0;
    }
    // validate wheather number is 3
    validation(argv);
    int size1 = strlen(argv[1]);
    int size2 = strlen(argv[3]);
    // 1st list
        for(int i=0;i<strlen(argv[1]);i++){
        int ret = insert_at_last(&head1,&tail1,argv[1][i]);
        if(ret == 0){
            printf("insertion failed");
        }
    }

    // 2nd list 
    for(int i=0;i<strlen(argv[3]);i++){
        int ret = insert_at_last(&head2,&tail2,argv[3][i]);
            if(ret == 0){
                printf("Insertion failed");
              }  
        }

    // validate the operation
    switch (*argv[2])
    {
    case '+':
            addition(tail1,tail2,&l1_head,&l1_tail);
            print_list(l1_head);
            break;
    case '-':
            subtraction(tail1,tail2,&l1_head,size1,size2);
            // print_list(l1_head);
            break;
    case 'x':
            
            break;

    case '/':

            break; 
    default:
        printf("Enter the proper operation");
        break;
    }

    return 0;
}