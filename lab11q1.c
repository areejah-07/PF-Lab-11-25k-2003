#include <stdio.h>
#include <math.h>
struct Building {
    int ID;
    int initialHeight;
    float growthRate;
};
void computeHeight(struct Building *b, int n)
{
    if(n == 1)
    {
        printf("Day 1: Building %d Height: %d\n", b->ID, b->initialHeight);
        return;
    }
    int prevHeight;
    computeHeight(b, n - 1);
    prevHeight = b->initialHeight;
    b->initialHeight = prevHeight + (int)(floor(prevHeight * b->growthRate));
    printf("Day %d: Building %d Height: %d\n", n, b->ID, b->initialHeight);
}
int main()
{
    struct Building b = {1, 100, 0.05}; 
    int n;
    printf("Enter number of days: ");
    scanf("%d", &n);
    computeHeight(&b, n);
    return 0;
}
