#include <stdio.h> 
#include <stdlib.h> 
#include <math.h>
#include "find.h"
#include "print.h"
#include "safe.h"
#include "solve.h"
#include "clear.h"
int main(int argc,char *argv[]){
    int* a;
    int** x;
    char *board;
    FILE *f=NULL;
    FILE *f1=NULL;
    if(argc<2){
        printf("Мало дали");
        return 0;
    }
    if(argv==NULL){
        printf("Мало дали");
        return 0;
    }
    board=argv[1];
    f=fopen(board,"r");
    f1=fopen("output.txt","w");
    x=(int**)malloc(sizeof(int*)*9);
    for(int j=0;j<9;j++){
        a=(int*)malloc(sizeof(int)*9);
        for(int i=0;i<9;i++){
            fscanf(f,"%d",&a[i]);
        }
        x[j]=a;
    }
    for(int j=0;j<9;j++){
        for(int i=0;i<9;i++){
            if(x[j][i]!=0){
                if(is_safe(x,i,j,x[j][i])==0||x[j][i]<1||x[j][i]>9){
                    clear_list(&x);
                    free(x);
                    fclose(f);
                    fclose(f1);
                    printf("Решений нет");
                    return 0;
                }
            }
        }
    }
    if(!(solve(x,f1))){
        printf("Решений нет");
    }
    clear_list(&x);
    free(x);
    fclose(f);
    fclose(f1);
    return 0;
}
 
