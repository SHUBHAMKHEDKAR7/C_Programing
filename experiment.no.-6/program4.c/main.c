#include <stdio.h>

int main(){
    int opt,a,b;
    printf("Select the operation\n 1=addition\n 2=substarction\n 3=multiplication\n 4=division\n");
    scanf("%d",&opt);

    printf("Enter the two numbers:");
    scanf("%d%d",&a,&b);

    switch(opt)
    {
        case 1:
        printf("The addition is %d\n",a+b);
        break;

        case 2:
        printf("The substraction is %d\n",a-b);
        break;

        case 3:
        printf("The multiplication is %d\n",a*b);
        break;

        case 4:
        printf("The division is %d\n",a/b);
        break;

        default:
        printf("Please enter the valid option");
        break;
    }
return 0; 
}