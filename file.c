#include <stdio.h>
#include "file.h"
#include <string.h>
#include <stdlib.h>

void saveContactsToFile(AddressBook *addressBook) 
{

    addressBook->fptr = fopen("book.csv","w+");
    if(addressBook->fptr == NULL)
    {
        printf("unable to open file\n");
        return;
    }
    fprintf(addressBook->fptr, "#%d#\n", addressBook -> contactCount);
    for(int i=0;i<addressBook->contactCount;i++)
    {
    fprintf(addressBook->fptr,"%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
      printf("contacts saved successfully\n");
}

void loadContactsFromFile(AddressBook *addressBook) 
{
    char str[50];
    fscanf(addressBook->fptr,"%[^\n]",str);
    int num=atoi(strtok(str+1,"#"));
    addressBook -> contactCount = num;
    addressBook -> contacts = malloc(num*sizeof(Contact));
    for(int i=0; i<addressBook->contactCount; i++)
    {
    fgetc(addressBook->fptr);
    fscanf(addressBook->fptr,"%[^\n]",str);
    strcpy(addressBook -> contacts[i].name  ,strtok(str,","));
    strcpy(addressBook -> contacts[i].phone ,strtok(NULL, ","));
    strcpy(addressBook -> contacts[i].email ,strtok(NULL, ","));
    }
}

