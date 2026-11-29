#include <stdio.h>

int main()
{
    int row,col;
    printf("enter row and col\n");
    scanf("%d %d",&row,&col);
    
    int arr[row][col];
    printf("enter the element\n");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("printing matrix element\n");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    int choise;
    printf("enter choise to perform action\n");
  
    printf("1 for finding largest no.\n");
    printf("2 for smallest no.\n");
    scanf("%d",&choise);
    int gre=arr[0][0];
    switch(choise){
        case 1:
        for(int i=0; i<row;i++){
            for(int j=0;j<col; j++){
        if(gre<arr[i][j]){
            gre = arr[i][j];
        }
            }
     }
     printf("the largest no is:  %d\n",gre);
     break;
     case 2:
     for(int i=0; i<row;i++){
            for(int j=0;j<col; j++){
        if(gre>arr[i][j]){
            gre = arr[i][j];
        }
            }
     }
     printf("the smallest no is:  %d\n",gre);
     break;
    }
    
    
    

    return 0;
}
