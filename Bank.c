#include <stdio.h>

int main(void)
{
    int balance = 1000;
    int choice = 0;
    int add_balance;
    int withdraw_amount;
    int pin = 12345;
    int entered_pin;
    int pin_tries = 3;

    while(pin_tries > 0)
    {
        printf("Enter your PIN: ");
        if(scanf("%d", &entered_pin) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        if(entered_pin == pin)
        {
            printf("Correct PIN!\n");
            break;
        }

        pin_tries--;

        printf("Wrong PIN!\n");

        if(pin_tries > 0)
        {
            printf("You have %d tries left!\n", pin_tries);
        }
        else
        {
            printf("You have no more tries left!\n");
            printf("Account blocked!\n");
            return 1;
        }
    }


    

    while(choice != 4)
    {
        printf("\n-----Welcome to your Bank!-----\n");
        printf("1. Kontostand anzeigen\n");
        printf("2. Geld einzahlen\n");
        printf("3. Geld abheben\n");
        printf("4. Beenden\n");

        printf("Geben Sie Ihre Wahl ein: ");
        if(scanf("%d", &choice) != 1)
        {
            printf("Ungueltige Eingabe!\n");
            return 1;
        }

        switch(choice)
        {
            case 1:
                printf("Your balance: %d EUR\n", balance);
                break;

            case 2:
                printf("Enter amount to deposit: ");
                if(scanf("%d", &add_balance) != 1)
                    return 1;

                if(add_balance > 0)
                {
                    balance += add_balance;
                    printf("New balance: %d EUR\n", balance);
                }
                else
                {
                    printf("Invalid amount!\n");
                }
                break;

            case 3:
                printf("Enter amount to withdraw: ");
                if(scanf("%d", &withdraw_amount) != 1)
                    return 1;

                if(withdraw_amount > 0 && withdraw_amount <= balance)
                {
                    balance -= withdraw_amount;
                    printf("New balance: %d EUR\n", balance);
                }
                else
                {
                    printf("Invalid amount or insufficient balance!\n");
                }
                break;

            case 4:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice!\n");
                break;
        }
    }

    return 0;
}