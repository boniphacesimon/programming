#include <stdio.h>
int main() {
    int mark[10];
    // Input
    int i,sum=0;
    for( i = 0; i <=9; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &mark[i]);
    }
    // Output
    printf("Elements are: ");
    for(i = 0; i <= 9; i++) {
        printf("%d ,", mark[i]);
    }
    //data manipulation
    for(i=0;i<=9;i++){
     sum+=mark[i];
	}
	printf("sum=%d\n",sum);
	printf("average=%d\n",sum/10);
	if(sum/10>=75){
		printf("A");
	}
	else if(sum/10>=65){
		printf("B");
	}
		else if(sum/10>=45){
		printf("C");
	}
		else if(sum/10>=30){
		printf("D");
	}
	else{
		printf("F");
	}
    return 0;
}

