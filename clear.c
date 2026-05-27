#include <stdio.h> 
#include <stdlib.h> 
void clear_list(int*** tmp);
void clear_list(int*** tmp){
    for(int j=0;j<9;j++){
        free((*tmp)[j]);
    }
    return;
} 
