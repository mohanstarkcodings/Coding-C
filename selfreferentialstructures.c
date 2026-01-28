#include<stdio.h>
#include<conio.h>
struct code 
{
 int middle;
 struct code *head;
 struct code *tail;
};
void main()
{
 struct code v1,v2,v3;
 
 v1.middle=100;
 v1.head=NULL;
 v1.tail=NULL;
 
 v2.middle=200;
 v2.head=NULL;
 v2.tail=NULL;
 
 v3.middle=300;
 v3.head=NULL;
 v3.tail=NULL;
 //forward link
 v1.tail=&v2;
 v2.tail=&v3;
 //backward link
 v2.head=&v1;
 v3.head=&v2;
 
 printf("accessing data elements of V1,V2 and V3 by v1");
 printf("\nv1.miidle:%d",v1.middle);
 printf("\nv2.middle:%d",v1.tail->middle);
 printf("\nv3.middle:%d",v1.tail->tail->middle);
 printf("\naccessing data elements of V1,v2 and V3 by v2");
 printf("\nv1.middle:%d",v2.head->middle);
 printf("\nv2.middle:%d",v2.middle);
 printf("\nv3.middle:%d",v2.tail->middle);
 printf("\naccessing data elements of V1,V2 and V3 by v3");
 printf("\nv1.middle:%d",v3.head->head->middle);
 printf("\nv2.middle:%d",v3.head->middle);
 printf("\nv3.middle:%d",v3.middle);
 getch();
}
    