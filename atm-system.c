#include <stdio.h>

int main()
{
	int choice;
	int balance = 5000;
	int deposit = 0;
	int Withdrow = 0;

	do
	{
		printf("---ATM SYSTEM---\n\n");

		printf("1.Check balance\n");
		printf("2.Deposit Money\n");
		printf("3.Withdrow Money\n");
		printf("4.Exit\n\n");

		printf("Enter your choice\n");
		scanf("%d", &choice);

		switch (choice)
		{
		case 1:

			printf("Your balance Rs.%d \n", balance);
			break;

		case 2:

			printf("Enter amount to deposit :\n");
			scanf("%d", &deposit);

			if (deposit <= 0)
			{
				printf("invalid amount.\n");
			}
			else if (deposit > 0)
			{
				printf("Rs.%d\n", balance = deposit + balance);
			}
			break;

		case 3:
			printf("Enter amount to Withdrow money : \n");
			scanf("%d", &Withdrow);

			if (Withdrow > balance)
			{
				printf("invalid amount\n");
			}

			else if (Withdrow <= 0)
			{
				printf("invalid amount\n");
			}
			else
			{
				printf("Rs.%d\n", balance = balance - Withdrow);
			}
			break;

		case 4:
			printf("Thank You.\n");
			break;

		default:
			printf("choose the valid option.\n");
		}

	} while (choice != 4);

	return 0;
}
