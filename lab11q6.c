#include <stdio.h>
struct Person{
    char name[50];
    int age;
};
struct Student{
    struct Person p;
    int creditHours[10];  
    float perCreditFee;
};
float calcFee(struct Student *s, int n){
    if(n<=0) return0; 
    return calcFee(s, n-1) + s->perCreditFee * s->creditHours[n-1];
}
int main(){
    struct Student s;
    int n,i;
    printf("Enter student name: ");
    scanf("%s",s.p.name);
    printf("Enter student age: ");
    scanf("%d",&s.p.age);
    printf("Enter per credit fee: ");
    scanf("%f",&s.perCreditFee);
    printf("Enter number of subjects: ");
    scanf("%d",&n);
    printf("Enter credit hours for each subject:\n");
    for(i=0;i<n;i++) {
        scanf("%d",&s.creditHours[i]);
    }
    float totalFee=calcFee(&s,n);
    printf("Total semester fee for %s: %.2f\n", s.p.name,totalFee);
}
