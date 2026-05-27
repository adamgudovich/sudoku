#include <stdio.h> 
#include <stdlib.h> 
int find_first_empty(int** x,int *l,int *h);
int find_first_empty(int** x,int *l,int *h){
    for(int j=0;j<9;j++){
        for(int i=0;i<9;i++){
            if(x[j][i]==0){
                *h=j;
                *l=i;
                return 1;
            }
        }
    }
    return 0;
} 
