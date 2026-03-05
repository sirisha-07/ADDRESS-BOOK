# ADDRESS-BOOK
A console-based contact management system implemented in C language. The application uses structures and file handling to provide persistent storage of contact information.

Features
Add new contact
Search contact by name
Edit existing contact via name, phone number, email address
Delect contact

creating a structure for contact
struct Contact {char name[20] ; char phone_no[12] ; char email[30] ;};

Compilation : gcc *.c
Execution : ./a.out
