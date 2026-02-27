#include<stdio.h>
int main(){
    int calls;
    float bill;
    if(scanf("%d",&calls)!=1)
    {
        return 0;
    }
    if(calls<=100){
        bill=200.00;
    }
    else if(calls<=150)
    {
        bill=200.00+(50*0.60)+(calls-150)*0.60;
    }
    else if(calls<=200)
    {
        bill=200.00+(50*0.60)+(calls-150)*0.50;
    }
    else
    {
        bill=200.00+(50*0.60)+(50*0.50)+(calls-200)*0.40;
    }
    printf("%.2f",bill);
    
    return 0;
}
