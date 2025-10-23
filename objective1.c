#include <stdio.h>
#include <math.h>

int reverse(int n){
    int r=0;
    while(n>0){
        r=r*10+(n%10);
        n/=10;
    }
    return r;
}

int isArmstrong(int n){
    int temp=n, sum=0, d, count=0;
    while(temp>0){
        count++;
        temp/=10;
    }
    temp=n;
    while(temp>0){
        d=temp%10;
        sum+=pow(d,count);
        temp/=10;
    }
    if(sum==n)
        return 1;
    else
        return 0;
}

int isAdams(int n){
    int sq=n*n;
    int rev=reverse(n);
    int revsq=rev*rev;
    int chk=reverse(revsq);
    if(sq==chk)
        return 1;
    else
        return 0;
}

int isPrime(int n){
    if(n<2)
        return 0;
    for(int i=2;i<=n/2;i++){
        if(n%i==0)
            return 0;
    }
    return 1;
}

int isPrimePalindrome(int n){
    if(isPrime(n)==1 && n==reverse(n))
        return 1;
    else
        return 0;
}

int main(){
    int choice,num;
    do{
        printf("\n1. Armstrong\n2. Adams\n3. Prime & Palindrome\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        if(choice==4){
            printf("Exiting...\n");
            break;
        }

        printf("Enter number: ");
        scanf("%d",&num);

        if(choice==1){
            if(isArmstrong(num))
                printf("%d is Armstrong\n",num);
            else
                printf("%d is not Armstrong\n",num);
        }
        else if(choice==2){
            if(isAdams(num))
                printf("%d is Adams\n",num);
            else
                printf("%d is not Adams\n",num);
        }
        else if(choice==3){
            if(isPrimePalindrome(num))
                printf("%d is Prime and Palindrome\n",num);
            else
                printf("%d is not Prime & Palindrome\n",num);
        }
        else{
            printf("Invalid choice!\n");
        }

    }while(choice!=4);

    return 0;
}
