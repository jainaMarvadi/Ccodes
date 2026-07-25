#include<stdio.h>

int main(){

    int ln;

    printf("Enter array length : ");
    scanf("%d",&ln);

    int a[ln];
    int i, j;
    int sum = 0;
    int valid = 1;

    printf("Enter array elements : ");

    for(i=0;i<ln;i++){
        scanf("%d",&a[i]);

        if(a[i] < 1 || a[i] > ln + 1){
            valid = 0;
        }

        sum += a[i];
    }

    // Check duplicates
    for(i=0;i<ln;i++){
        for(j=i+1;j<ln;j++){
            if(a[i] == a[j]){
                valid = 0;
            }
        }
    }

    if(!valid){
        printf("Invalid input.");
        return 0;
    }

    int expected = ((ln+1)*(ln+2))/2;

    printf("Missing number is %d", expected-sum);

    return 0;
}
