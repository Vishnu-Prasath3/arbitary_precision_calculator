#include "helper.h"



int addition(node *tail1,node* tail2,node **l1_head,node **l1_tail){
    // enter the proper operation


  int carry = 0;

   while(tail1  || tail2 ){

     int sum = (tail1 ? tail1->data : 0) + (tail2 ? tail2->data : 0) + carry;
 
     if(sum>9){
        carry=sum/10;
         insert_first(l1_head,l1_tail,(sum%10));

     }
     else{
        carry = 0;
        insert_first(l1_head,l1_tail,sum);
     }

     if(tail2) tail2=tail2->prev;
     
     if(tail1)tail1=tail1->prev;

   }
    return SUCCESS;
}