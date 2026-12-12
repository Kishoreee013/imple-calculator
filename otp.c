#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void password_reset()
{
    printf("Enter phone number:\n");
    int phone_number;
    int new_password;
    scanf("%d",&phone_number);
    int OTP;
    int user_OTP;
    OTP=rand() % 9000+1000;
    printf("OTP has send to phone number\n");
    printf("generate OTP:%d\n",OTP);
    printf("Enter OTP\n");
    scanf("%d",&user_OTP);
    if(user_OTP == OTP)
    {
        printf("Enter new password\n");
        scanf("%d",&new_password);
        printf("password reset succesfully\n:");
        return;
    }else
    {
        printf("wrong OTP,try again\n");
        password_reset();
    }
}
int main()
{
    password_reset();
    return 0;
}