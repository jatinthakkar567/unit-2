#include <stdio.h>
int main() {
    int a[10], n, val, i;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter elements:\n");
    for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter value to insert at beginning: ");
    scanf("%d",&val);

    for(i=n;i>0;i--) a[i]=a[i-1];
    a[0]=val;
    n++;

    printf("New Array:\n");
    for(i=0;i<n;i++) printf("%d ",a[i]);
    return 0;
}
