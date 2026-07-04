#include<stdio.h>
int main()
{
    int budget;
    char name[50];
    printf("What's Your Name : ");
    scanf(" %[^\n]s",name);
    printf("Enter Your Monthly Budget : ");
    scanf("%d",&budget);
    int food=0,rent=0,travel=0,recharge=0,bills=0,meds=0,hair_cut=0,wants=0,other=0;
    int all_expense=0,remaning_balance=budget;
     int choice_num;
    while(1)
    {
        printf("\n  1.Add Expense->Press 1  \n ");
        printf(" 2.View Current Status->Press 2  \n ");
        printf(" 3.Category Anylysis->Press 3  \n ");
        printf(" 4.Exit ->Press 4 \n  ");
        printf("Guide :- You can operate the system by pressing 1, 2, 3, or 4\n");
        printf("The information above explains the function associated with each number.\n");
        printf("\n\n\nEnter Your Choice : ");
        scanf("%d",&choice_num);
        if(choice_num == 4 ){
            printf("Goodbye!\nExit..\n");
            break;
        }
        else if (choice_num==1)
        {
                printf("Where Do You Spend Your Money\n");
                printf("      Add Expense   \n");
                printf("---------List--------\n");
                printf("1.Food(Groceries-Vegetables,Milk,etc.. :) : \n");
                scanf("%d",&food);
                printf("2.Rent/Home EMI : \n");
                scanf("%d",&rent);
                printf("3.Travel : \n");
                scanf("%d",&travel);
                printf("4.Mobile Recharge/WI-FI : \n");
                scanf("%d",&recharge);
                printf("5.Bills(Electricity,Gas,Other Bill) : \n");
                scanf("%d",&bills);
                printf("6.Medicines : \n");
                scanf("%d",&meds);
                printf("7.Hair Cutting : \n");
                scanf("%d",&hair_cut);
                printf("8.Wants(OTT Subscription,Eating Out(included like Swiggy,Zomato..) etc..) : \n");
                scanf("%d",&wants);
                printf("9.Other Expences(Insurance,Cook Salary, Movies etc.. ) : \n");
                scanf("%d",&other);
                all_expense=food+rent+travel+recharge+bills+meds+hair_cut+wants+other;
                remaning_balance = budget - all_expense;
        }
        else if (choice_num==2)
        {       printf("\n\n   View Current Status  \n\n ");
                printf("1.Food(Groceries-Vegetables,Milk,etc..  : %d\n",food);
                printf("2.Rent/Home EMI : %d\n",rent);
                printf("3.Travel : %d\n",travel);
                printf("4.Mobile Recharge/WI-FI : %d\n",recharge);
                printf("5.Bills(Electricity,Gas,Other Bill) : %d\n",bills);
                printf("6.Medicines : %d\n",meds);
                printf("7.Hair Cutting : %d\n",hair_cut);
                printf("8.Wants(OTT Subscription,Eating Out(included like Swiggy,Zomato..) etc..) : %d\n",wants);
                printf("9.Other Expences(Insurance,Cook Salary, Movies etc.. ) : %d\n\n",other);
                printf("Your Monthly Budget Is : %d\n\n",budget);
                printf("Your Monthly Total Expences Is : %d\n\n",all_expense);
                printf("Your Monthly Remaning Balance Is : %d\n\n",remaning_balance);
                

            if(all_expense>=(budget*0.8))
            {
                printf("Your Spent Is More Then 80%% Of You Budget/Salary : \n");
                if(wants>=budget*0.3)
                {
                    printf("\n\nYou Should Control Your Expense/Spent like-(OTT Subscription,Eating Out)\n\n");
                    
                }
            }
            
        
        }
        else if(choice_num==3)
        {
                printf(" \n\n          3.Category Anylysis       \n\n ");
                printf("Name -> %s\n\n",name);
                printf("Your Monthly Salary/Budget Is : %d\n\n",budget);
                printf("Your Monthly Total Expences Is : %d\n\n",all_expense);
                printf("Your Monthly Remaning Balance Is : %d\n\n",remaning_balance);
            if (all_expense>budget)
            {
            printf("How You Survive a Month Man Your Expences Is More Then Your Budget");
            printf("\nKharcha Kam Kar aur dosto ke sath KAm Ghuma kar nahi Tho Ek Din Pela Jayega");
            }
            else if(all_expense>=(budget*0.8))
            {
                printf("Your Should Control Your Expences\n");
                printf("If You Watch OTT,If You Have WI-Fi and You Do your Mobile Recharge Both");
                printf("\nThen You  Only Recharge Mobile Which Have 5G Unlimited Data and OTT Free Subscription ");
            }
            else
            {
                printf("              GOOD    \n");
                printf("Your Spent Is Less Then 80%% Of You Budget/Salary \n");
                printf("You Should Invest Your some Money For Future\n");
                printf("If You Are Looking Or Starting Your Investment Journy The You Should Start Form Mutual Fund\n\n\n");
            }
        }
        else
        {
            printf("You Entered Invalid Number.\nYou Choose Only 1,2,3 Or 4 Number\n ");
        }

        
        
        

    }

    
    return 0;

}