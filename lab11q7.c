#include <stdio.h>
#define MAX_N 100
int memo[MAX_N];
int maxTip(int tip[],int n,int i) {
    if(i >= n) return 0; 
    if(memo[i]!=-1) return memo[i];  
    int deliver=tip[i] + maxTip(tip,n,i+2); 
    int skip=maxTip(tip, n, i + 1); 
    
    memo[i]=(deliver>skip)?deliver:skip;  
    return memo[i];
}
int main() {
    int n;
    printf("Enter the number of delivery stops: ");
    scanf("%d",&n);
    int tip[n];
    printf("Enter the tip amounts for each stop: ");
    for(int i = 0;i<n; i++) {
        scanf("%d",&tip[i]);
    }
    for(int i=0;i<n;i++) {
        memo[i]=-1;
    }
    int result=maxTip(tip,n,0);
    printf("Maximum tip the rider can collect: %d\n", result);
}
