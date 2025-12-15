#include <stdio.h>
#include <math.h>
struct F{
    char name[50];
    float size, rate;
};
void compress(struct F *f, int k){
    if(k<=0) return;
    f->size -= ceil(f->size * f->rate);
    printf("Round %d: %s Size: %.2f\n", k, f->name, f->size);
    compress(f, k-1);
}
int main(){
    struct F f;
    int k;
    printf("Enter file name: ");
    scanf("%s",f.name);
    printf("Enter original size and reduction rate: ");
    scanf("%f%f",&f.size,&f.rate);
    printf("Enter number of compression rounds: ");
    scanf("%d",&k);
    compress(&f,k);
}
