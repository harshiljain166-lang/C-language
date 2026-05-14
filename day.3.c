#include<stdio.h>
int main (){
    FILE *ghar;
    ghar = fopen("b.pdf","w");
//     fclose(ghar);
// 
// ghar=fopen("b.txt","a");
fprintf(ghar,"me janta hu tum logo ko ");
fclose(ghar);

}