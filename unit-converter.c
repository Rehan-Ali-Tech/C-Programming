#include <stdio.h>
int main()
{
	char input;
	float kmToMiles = 0.621;
	float InchesToFoot = 0.0833;
	float cmToInches = 0.394;
	float poundToKgs = 0.45359237;
	float InchesToMeters = 0.0254;
	float first, second;

	while (1)
	{
		printf("Choose the number as you convert.\n q. Quit the program.\n 1. convert km to miles.\n 2. convert inches to foot.\n 3. convert cm to inches.\n 4. convert pount to kgs\n 5. convert inches to meters.\n");

		scanf(" %c", &input);

		switch (input)
		{
		case 'q':
			printf("quitting the program...\n");
			return 0;

		case '1':
			printf("Enter the number to convert kms into miles.\n");
			scanf("%f", &first);
			second = first * kmToMiles;
			printf("%0.2f km is equal to %0.2f miles.\n ", first, second);
			break;

		case '2':
			printf("Enter the number to convert inches to foot.\n");
			scanf("%f", &first);
			second = first * InchesToFoot;
			printf("%0.2f inches is equal to %0.2f foot.\n ", first, second);
			break;

		case '3':
			printf("Enter the number to convert cm to inches.\n");
			scanf("%f", &first);
			second = first * cmToInches;
			printf("%0.2f cm is equal to %0.2f inches.\n ", first, second);
			break;

		case '4':
			printf("Enter the number to convert pound to kgs.\n");
			scanf("%f", &first);
			second = first * poundToKgs;
			printf("%0.2f pound is equal to %0.2f kgs.\n ", first, second);
			break;

		case '5':
			printf("Enter the number to convert inches to meters.\n");
			scanf("%f", &first);
			second = first * InchesToMeters;
			printf("%0.2f inches is equal to %0.2f meters.\n ", first, second);
			break;

		default:
			printf("enter the valid number \n");
			break;
		}
	}
	return 0;
}
