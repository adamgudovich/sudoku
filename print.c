#include <stdio.h> 
#include <stdlib.h> 
void print_list(int** x,FILE* f1);
void print_list(int** x,FILE* f1){
    for(int j=0;j<9;j++){
        for(int i=0;i<9;i++){
            if(i==8){
                fprintf(f1,"%d\n",x[j][i]);
            }
            else{
                fprintf(f1,"%d ",x[j][i]);
            }
        }
    }
    return;
}
