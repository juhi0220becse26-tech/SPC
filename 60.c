// Student Grade Using else-if Ladder
// Read the number of students N and their marks. For each student, use an else-if ladder to assign a grade:
// 90 to 100: A+
// 80 to 89: A
// 70 to 79: B
// 60 to 69: C
// 40 to 59: D
// below 40: F
// At the end, print how many students got grade A+

#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,marks,i,count=0;
 scanf("%d",&n);
 if(n>=1 || n<=100){
 for(i=1;i<=n;i++){
     scanf("%d ",&marks);
     if(marks>=90){
         printf("%d -> A+\n",marks);
         count++;
     }
     else if(marks>=80 && marks<=89){
         printf("%d -> A\n",marks);
     }
     else if(marks>=70 && marks<=79){
         printf("%d -> B\n",marks);
     }
     else if(marks>=60 && marks<=79){
         printf("%d -> C\n",marks);
     }
     else if(marks>=40 && marks<=59){
         printf("%d -> D\n",marks);
     }
 else {
     printf("%d -> F\n",marks);
 }
 }
     printf("A+ Count = %d",count);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
