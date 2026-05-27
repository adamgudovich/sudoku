#include <stdio.h> 
#include <stdlib.h> 
int is_safe(int** x,int l,int h, int num);
int is_safe(int** x,int l,int h, int num){
    int l1=l-(l%3);
    int h1=h-(h%3);
    //по строке
    for(int i=0;i<9;i++){
        if(i!=l){
            if(x[h][i]==num){
                return 0;
            }
        }
    }
    //по столбцу
    for(int j=0;j<9;j++){
        if(j!=h){
            if(x[j][l]==num){
                return 0;
            }
        }
    }
    //по квадрату
    for(int j=h1;j<h1+3;j++){
        for(int i=l1;i<l1+3;i++){
            if(i!=l||j!=h){
                if(x[j][i]==num){
                    return 0;
                }
            }
        }
    }
    return 1;
} 
