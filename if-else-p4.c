#include<stdio.h>
 main()
{
	int num, month;
	
	printf("Enter a number:");
	scanf("%d", &num);
	
	if(num %2 == 0){
		printf("%d is Even\n",num);
	}else{
		printf("%d is Odd\n", num);
	}
	
	
	printf("\n Enter month number (1-12):");
	scanf("%d", &month);
	
	
	switch(month)
	{
		case 1:  printf("Jan\n");break;
		case 2:  printf("Feb\n"); break;
        case 3:  printf("March\n"); break;
        case 4:  printf("April\n"); break;
        case 5:  printf("May\n"); break;
        case 6:  printf("June\n"); break;
        case 7:  printf("July\n"); break;
        case 8:  printf("Aug\n"); break;
        case 9:  printf("Sept\n"); break;
        case 10: printf("Oct\n"); break;
        case 11: printf("Nove\n"); break;
        case 12: printf("Dec\n"); break;
	}
	
	return 0;
}

