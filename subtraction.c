#include "helper.h"

//  
int subtraction(node *tail1,node *tail2,node **l1_head,int size1,int size2){

    node *ptr1 = tail1;
    node *ptr2 = tail2;
    
    int carry = 0;
    

    while(ptr1 || ptr2){

        int sub = (ptr1?(ptr1->data-carry):0) - (ptr2?ptr2->data:0);
        if(sub < 0){
            sub = (ptr1?(ptr1->data + 10):0) - (ptr2?ptr2->data:0);
            carry=1;
        }
        else{
            carry=0;
        }
        printf(" %d",sub);

        if(ptr1) ptr1=ptr1->prev;
        if(ptr2) ptr2=ptr2->prev;

    }

}
