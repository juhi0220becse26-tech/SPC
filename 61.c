// Electricity Bill Using Slab Rates
// An electricity board charges customers according to the following slabs:
// First 100 units: Rs 5 per unit
// Next 100 units (101 to 200): Rs 7 per unit
// Next 100 units (201 to 300): Rs 10 per unit
// Above 300 units: Rs 12 per unit
// A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

 #include <stdio.h>
/* Include other headers as needed */
int main()
{int u,bill;
 scanf("%d",&u);
 if(u<=100){
     bill=u*5;
 }
 else if(u<=200){
     bill=5*100 +(u-100)*7 ;
 }
 else if(u<=300){
     bill=5*100 +7*100 +(u-200)*10;
 }
 else{
      bill=5*100 +7*100 +100*10+(u-300)*12;
 }
 int final=bill+50;
 printf("Energy Charge = Rs %d\n",bill);
 printf("Total Bill = Rs %d",final);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
