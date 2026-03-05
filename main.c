#include <stdio.h>
#include "contact.h"
#include "file.h"

int main() 
{
    AddressBook book; //structure array
    //initialize(&book); //function call
    book.fptr=fopen("book.csv","r");
    if(book.fptr == NULL)
    {
       printf("File Doesn't exsists\n");
       return 0;
    }
     loadContactsFromFile(&book);

	int choice, i;
	do
	{
		printf("Address Book Menu : \n");
		printf("1. Create contat : \n");
		printf("2. Edit contact : \n");
		printf("3. Search contact : \n");
		printf("4. Delete contact : \n");
		printf("5. List of contacts : \n");
		printf("6. Exit\n");
		printf("Enter your choice : ");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				createContact(&book);
				break;
			case 2:
				editContact(&book);
				break;
			case 3:
				searchContact(&book);
				break;
			case 4:
				deleteContact(&book);
				break;
			case 5:
				listContacts(&book);
				break;
			case 6:
				printf("Do you want to store this data inside this file (y/n) : ");
				{
					char option;
					getchar();
					scanf("%c", &option);
					if(option == 'y' || option == 'Y')
					{
						saveContactsToFile(&book);
						fclose(book.fptr);
					}
					else
					{
						return 0;
					}
				}
				break;
			default:
				printf("Invalid input\n");
				break;
		}
	}
	while(choice!=6);	

}
