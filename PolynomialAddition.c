#include <stdio.h>
 struct Polynomial{
        int coeff;
        int exp;
    }poly1[15],poly2[15],poly3[15];
int main(){
   
    int t1,t2,i,j,k;
    printf("Enter the number of elements polynomial 1 ");
    scanf("%d",&t1);
    printf("Enter the number of elements of polynomial 2 ");
    scanf("%d",&t2);
    for(i=0;i< t1;i++){
        printf("Enter the coefficent\n");
        scanf("%d",&poly1[i].coeff);
        printf("Enter the exponent\n");
        scanf("%d",&poly1[i].exp);
    }
    printf("second array\n");
    for(j=0;j<t2;j++){
        printf("Enter the coefficent\n");
        scanf("%d",&poly2[j].coeff);
        printf("Enter the exponent\n");
        scanf("%d",&poly2[j].exp);
    }
i=0,j=0,k=0;
while(i< t1 && j<t2){
    if(poly1[i].exp==poly2[j].exp){
        poly3[k].coeff=poly1[i].coeff+poly2[j].coeff;
        poly3[k].exp=poly1[i].exp;
        i++;
        j++;
        k++;
    }
    else if(poly1[i].exp>poly2[j].exp){
     poly3[k].coeff=poly1[i].coeff;
     poly3[k].exp=poly1[i].exp;
     i++;
     k++;   
    }
   else if(poly1[i].exp<poly2[j].exp){   
     poly3[k].coeff=poly2[j].coeff;
     poly3[k].exp=poly2[j].exp;
     j++;
     k++;   
}
}
while(i<t1){
     poly3[k].coeff=poly1[i].coeff;
     poly3[k].exp=poly1[i].exp;
     i++;
     k++;  
}
while(j<t2){
     poly3[k].coeff=poly2[j].coeff;
     poly3[k].exp=poly2[j].exp;
     j++;
     k++;  
}
for(i=0;i<k;i++){
    if(i<k-1){
 printf("%d(x)^ %d +",poly3[i].coeff,poly3[i].exp);

   }
   else{
        printf("%d",poly3[i].coeff);
    }  
}
return 0;
}
