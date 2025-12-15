#include <stdio.h>
struct P{
 char n[50];
 int a;
 float h;
};
struct D{
 int d;
 float s;
};
void calc(struct P*p,struct D*r,int n,int i){
 if(i>=n)return;
 p->h+=r[i].s;
 printf("D%d:%s-%.2f\n",r[i].d,p->n,p->h);
 calc(p,r,n,i+1);
}
int main(){
 struct P p;
 struct D r[10];
 int n,i;
 printf("Enter name: ");
 scanf("%s",p.n);
 printf("Enter age and initial health score: ");
 scanf("%d%f",&p.a,&p.h);
 printf("Enter number of days: ");
 scanf("%d",&n);
 for(i=0;i<n;i++){
  printf("Enter day and score change for day %d: ",i+1);
  scanf("%d%f",&r[i].d,&r[i].s);
 }
 calc(&p,r,n,0);
}
