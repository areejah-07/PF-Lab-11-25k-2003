#include <stdio.h>
#include <stdlib.h>
struct W{
    char c[50];   
    float b, cf;
};

float randVar(){
    return (rand()%11-5); 
}

void simTemp(struct W *w, int n, int i, float t){
    if(i>=n) return;
    t = t + randVar()-w->cf; 
    printf("Day %d:%s Temp: %.2f\n", i+1, w->c, t);
    simTemp(w, n, i+1, t);
}

int main(){
    struct W w = {"City", 20.0, 2.0}; 
    int n;
    printf("Enter number of days: ");
    scanf("%d",&n);
    simTemp(&w,n,0, w.b);
}
