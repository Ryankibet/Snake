#include<stdio.h>
float total_average(float totall,float no_of_units){
    return (totall/no_of_units);
     

}

#include<stdio.h>
int main()
{
int semester,score[4],number_of_units,total=0;
char name[20],unitCode[4][20],unitname[4][50],roll_no[56];
printf("enter your name:\n");
scanf(" %[^\n]",name);
printf("enter Roll number:");
scanf("%s",roll_no);
printf("enter current semester:\n");
scanf("%d",&semester);
printf("enter the number of units the student is doing:");
scanf("%d",&number_of_units);
for(int i=0;i<number_of_units;i++){
    printf("enter unit code for unit%d:\n",i+1);
scanf("%s",unitCode[i]);
    printf("enter unit name for %s:\n",unitCode[i]);
scanf("%s",unitname[i]);
printf("enter score for %s %s:\n",unitCode[i],unitname[i]);
scanf("%d",&score[i]);

 total+=score[i];
}
float average= total_average(total,number_of_units);
printf("\t\t\tDepartment of Computer Science\n\t\t\t\tEnd Semester Results\n");
printf("-----------------------------------------------------------------------------------------------------\n");
printf("|Name:%s\t\t|Roll_No:%s\t\t\t|Semester:%d\n",name,roll_no,semester);
printf("------------------------------------------------------------------------------------------------------\n");
printf("Unit Code\t\t|Unit Name\t\t\t|Score\n");
printf("-------------------------------------------------------------------------------------------------------\n");
for(int i=0;i<number_of_units;i++){
    printf("%s\t\t\t|%s\t\t\t|%d\n",unitCode[i],unitname[i],score[i]);
}
printf("------------------------------------------------------------------------------------------------------\n");
printf("Total\t\t\t\t\t\t\t|%d\n",total);
printf("------------------------------------------------------------------------------------------------------\n");
printf("Average\t\t\t\t\t\t\t|%.2f\n",average);
printf("------------------------------------------------------------------------------------------------------\n");
if (average>=70){
    printf("Grade\t\t\t\t\t\t\t\t|A\n");
}
else if (average>=60){
    printf("Grade\t\t\t\t\t\t|B\n");
}
else if (average>=50){
    printf("Grade\t\t\t\t\t\t|C\n");
}
else if (average>=40){
    printf("Grade\t\t\t\t\t\t|D\n");
}
else {
    printf("Grade\t\t\t\t\t\t|F\n");
}
printf("-----------------------------------------------------------------------------------------------------\n");
if (average>=40){
printf("\t\t\t\t\tRecommendation\t| Pass\t\t\n");
}
else {
    printf("\t\t\t\t\tRecommendation\t| Fail\t\t\n");
}
printf("---------------------------------------------------------------------------------------------------------\n");
printf(" Grading Criteria | Overall Grade (A-D) | Recommend Pass\n");
printf("----------------------------------------------------------------------------------------------------------\n");
printf("  70-100  A\n");
printf("  60-69   B\n");
printf("  50-59   C\n");
printf("  40-49   D\n");
printf("  Below 40 F\n");

printf("------------------------------------------------------------------------------------------------------\n");
return 0;
                
}
