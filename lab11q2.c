#include <stdio.h>
struct L {
    char n[50];
    float a,r;
};
float calcI(float a,float r) {
    return (r/100)*a/12;
}
void repay(struct L *l,int m,float p) {
    if(l->a<=0) return;
    l->a = l->a - p + calcI(l->a,l->r);
    printf("M%d:%s - %.2f\n",m,l->n,l->a);
    repay(l,m+1,p);
}
int main() {
    struct L l;
    float p;
    printf("Enter customer name: ");
    scanf("%s",l.n);
    printf("Enter loan amount: ");
    scanf("%f",&l.a);
    printf("Enter annual interest rate (in percentage): ");
    scanf("%f",&l.r);
    printf("Enter monthly payment: ");
    scanf("%f",&p);
    repay(&l,1,p);
}
