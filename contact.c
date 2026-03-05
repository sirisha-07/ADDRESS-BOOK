#include <stdio_ext.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include <stdlib.h>
#include <string.h>


void listContacts(AddressBook *addressBook) 
{
	int i, contactCount;
	printf("Contacts \n");
	printf("-------------------------------------------------------------------------\n");
	for(i=0;i<addressBook->contactCount;i++)
	{
		printf("%s               %s            %s\n",addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
		addressBook->contactCount;
	}
	printf("-------------------------------------------------------------------------\n");

}

/*void initialize(AddressBook *addressBook) 
{
	populateAddressBook(addressBook);
}*/

void saveAndExit(AddressBook *addressBook) 
{
}


void createContact(AddressBook *addressBook) 
{
	addressBook->contacts = realloc(addressBook->contacts, (addressBook->contactCount+1)*sizeof(Contact));
	char name[20], phone[20], email[30];
	printf("Enter name : ");
	getchar();
	scanf("%19[^\n]",name);
	int i, res;
	
	do
	{
		printf("Enter the phone number : ");
		getchar();
		scanf("%19[^\n]",phone);
		for(i=0;i<addressBook->contactCount;i++)
		{
			res=strcmp(phone, addressBook->contacts[i].phone);
			if(res==0)
			{
				printf("Phone number already exists.\n");
				break;
			}
		}
	}while(res==0);

	do
	{
		printf("Enter the email : ");
		getchar();
		scanf("%29[^\n]",email);
		for(i=0;i<addressBook->contactCount;i++)
		{
			res=strcmp(email, addressBook->contacts[i].email);
			if(res==0)
			{
				printf("Email already exists.\n");
				break;
			}
		}
	}while(res==0);

	//i=addressBook->contactCount;
	addressBook->contactCount++;
	addressBook->contacts = realloc(addressBook->contacts, addressBook->contactCount*sizeof(Contact));
	strcpy(addressBook->contacts[i].name,name);
	strcpy(addressBook->contacts[i].phone,phone);
	strcpy(addressBook->contacts[i].email,email);
	printf("Contact created successfully\n");
	printf("\n");
	//addressBook->contactCount++;

}

void searchContact(AddressBook *addressBook) 
{
	char str[30], phone_no[20], email_id[40];
	int i,res,ret,flag=0,count=0,result,temp=0 ;
	int num;
	printf("Search for name/phone/email :\n1. Name\n2.Phone_No\n3.Email_id\n");
	printf("Enter the number you want to search : ");
	scanf("%d",&num);
	switch(num)
	{
		case 1:
		printf("Enter the name from user : ");
		getchar();
		scanf("%29[^\n]",str);
		printf("Contact : \n");
		printf("-----------------------------------------------------------------------------------\n");
		for(i=0;i<addressBook->contactCount;i++)
		{
			res=(strcmp(str,addressBook->contacts[i].name));
			if(res==0)
			{
				printf("%s           %s             %s\n",addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
				flag=1;
			}
		}
		if(flag==0)
		{
			printf("Contact not found\n");
		}
		printf("-----------------------------------------------------------------------------------\n");
		break;
		case 2:
		printf("Enter the phone number you want to search : ");
		getchar();
		scanf("%19[^\n]",phone_no);
		printf("Contact : \n");
		printf("-----------------------------------------------------------------------------------\n");
		for(i=0;i<addressBook->contactCount;i++)
		{
			ret=(strcmp(phone_no,addressBook->contacts[i].phone));
			if(ret==0)
			{
				printf("%s           %s             %s\n",addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
				count=1;
			}
		}
		if(count==0)
		{
			printf("Contact not found\n");
		}
		printf("-----------------------------------------------------------------------------------\n");
		break;
		case 3:
		printf("Enter the email id you want to search : ");
		getchar();
		scanf("%39[^\n]",email_id);
		printf("Contact : \n");
		printf("-----------------------------------------------------------------------------------\n");
		for(i=0;i<addressBook->contactCount;i++)
		{
			result=(strcmp(email_id,addressBook->contacts[i].email));
			if(result==0)
			{
				printf("%s           %s             %s\n",addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
				temp=1;
			}
		}
		if(temp==0)
		{
			printf("Contact not found\n");
		}
		printf("-----------------------------------------------------------------------------------\n");
		break;
		default :
		printf("Invalid input number\n");
		return;
	}
	
}

void editContact(AddressBook *addressBook) 
{
	
	char name[20];
	char name1[20];
	char phone[20];
	char email[30];
	int i, res, flag=0;
	printf("Enter the name to search : ");
	getchar();
	scanf("%19[^\n]",name);
	for(i=0;i<addressBook->contactCount;i++)
	{
		res=strcmp(name,addressBook->contacts[i].name);
		if(res==0)
		{
			printf("Enter new details : \n");
			printf("Enter name : ");
			getchar();
			scanf("%19[^\n]",name1);
			printf("Enter Phone : ");
			getchar();
			scanf("%19[^\n]",phone);
			printf("Enter email address : ");
			getchar();
			scanf("%29[^\n]",email);
			strcpy(addressBook->contacts[i].name,name1);
			strcpy(addressBook->contacts[i].phone, phone);
			strcpy(addressBook->contacts[i].email,email);
			printf("contact updated successfully.\n");
			flag=1;
			break;
		}
	}
	if(flag!=1)
	{
		printf("Error : contact not matched\n");
	}
	printf("\n");
}


void deleteContact(AddressBook *addressBook) 
{
    char str[20];
    int i,res,flag=0;
    printf("Enter the name : ");
    getchar();
    scanf("%19[^\n]",str);
    for(i=0;i<addressBook->contactCount;i++)
    {
        res=strcmp(str,addressBook->contacts[i].name);
        if(res==0)
        {
            for(int j=i;j<addressBook->contactCount;j++)
            {
                addressBook->contacts[j]=addressBook->contacts[j+1];
                flag=1;
            }
			addressBook->contactCount--;
        }
    }
    //addressBook->contactCount--;
    addressBook->contacts=realloc(addressBook-> contacts, addressBook-> contactCount*sizeof(Contact));
    if(flag!=1)
    {
        printf("Error not found\n");
    }
    else
    {
      printf("Contact deleted successfully\n");
    }
    printf("\n");
}