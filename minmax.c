#include <stdio.h>
int main(){
    int n, max, min, i , keep[1100];
    scanf("%d",&n);

    for(i=0; i<n; i++){
        scanf("%d",&keep[i]);
        
    }
    /*for(i=0; i<n; i++){
        printf("keep [%d] is %d\n", i, keep[i]);
        
    }*/
   min=keep[0];
   max=keep[0];
   for(i=1;i<n;i++){
    if (keep[i]<min){
        min = keep[i];
    } else if (keep[i]>max){
        max= keep[i];
    }
   }
   printf("%d\n%d", min , max);
    return 0;
}