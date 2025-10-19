#include <stdio.h>
int main() {
    int a[10], freq[10], i, j, count;
    printf("Enter 10 elements:\n");
    for(i=0;i<10;i++) scanf("%d",&a[i]);

    for(i=0;i<10;i++) freq[i]=-1;

    for(i=0;i<10;i++) {
        count=1;
        for(j=i+1;j<10;j++) {
            if(a[i]==a[j]) {
                count++;
                freq[j]=0;
            }
        }
        if(freq[i]!=0)
            freq[i]=count;
    }

    printf("Element | Frequency\n");
    for(i=0;i<10;i++)
        if(freq[i]!=0)
            printf("%d\t|\t%d\n",a[i],freq[i]);
    return 0;
}
