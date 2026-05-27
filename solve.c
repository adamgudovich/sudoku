#include <stdio.h> 
#include <stdlib.h> 
#include "find.h"
#include "print.h"
#include "safe.h"
int solve(int** x,FILE* f1);
int solve(int** x,FILE* f1){
    int l;
    int h;
    if(!(find_first_empty(x,&l,&h))){
        print_list(x,f1);
        return 1;
    }
    for(int i=1;i<10;i++){
        if(is_safe(x,l,h,i)){
            x[h][l]=i;
            if(solve(x,f1)){
                return 1;
            }
            x[h][l]=0;
        }
    }
    return 0;
} 
