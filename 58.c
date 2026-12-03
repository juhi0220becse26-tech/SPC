// Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.

 #include <stdio.h>
/* Include other headers as needed */
int main()
{int n,marks,i,pass=0,fail=0;
 scanf("%d",&n);
 for(i=1;i<=n;i++){
     scanf("%d ",&marks);
     if(marks>=40){
         printf("Student %d: PASS\n",i);
         pass++;
     }
         else{
             printf("Student %d: FAIL\n",i);
             fail++;
         }
 }
 printf("Passed = %d\n",pass);
 printf("Failed = %d",fail);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
