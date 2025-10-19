#include <stdio.h>
int main() {
    int a[10], n, val, pos, i;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter elements:\n");
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter value and position: ");
    scanf("%d%d",&val,&pos);

    for(i=n;i>pos;i--) a[i]=a[i-1];
    a[pos]=val;
    n++;

    printf("New Array:\n");
    for(i=0;i<n;i++) printf("%d ",a[i]);
    return 0;
}
