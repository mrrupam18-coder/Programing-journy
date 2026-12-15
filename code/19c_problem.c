/*calculation the size of paper*/
#include <stdio.h>

int main(){

    int width = 1189;
    int height = 841;
    int temp;


    printf("paper sizes:\n"); 
    printf("A0: %d mm *  %d mm\n", width, height);





    for (int i = 1; i <= 8; i++ ) {
       //The new width becomes the old height
       //The new height becomes half of the old width
        temp = width;
        width = height;
        height = temp/2;


        printf("A%d: %d mm * %d mm\n", i, width, height);
    }


    return 0;
}