#include <stdio.h>
int main() {
    int a[10], b[10], i, n, dir;
    printf("Enter 10 elements:\n");
    for(i=0;i<10;i++) scanf("%d",&a[i]);
    printf("Enter n positions to shift: ");
    scanf("%d",&n);
    printf("Enter direction (1=Left, 2=Right): ");
    scanf("%d",&dir);

    for(i=0;i<10;i++) b[i]=0;

    if(dir==1)  // left
        for(i=0;i<10-n;i++) b[i]=a[i+n];
    else         // right
        for(i=n;i<10;i++) b[i]=a[i-n];

    printf("Shifted Array:\n");
    for(i=0;i<10;i++) printf("%d ",b[i]);
    return 0;
}
