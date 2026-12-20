#include "inverted.h"
#include <ctype.h>

int get_index(char *word)
{
	int ch = word[0];
	if((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122))
	{
		return (toupper(ch) - 'A');
	}
	else
	{
		return 26;
	}
}
void validate_files(char *argv[], F_node **head)
{
	int i = 1;
	while(argv[i] != NULL)
	{
		char *extn = strchr(argv[i],'.');
		if(extn == NULL || strcmp(extn,".txt") != 0)
		{
			printf("%s is not an valid textfile format.\n",argv[i]);
			continue;
		}

		FILE *fptr = fopen(argv[i], "r");

		if(fptr == NULL)
		{
    		printf("%s is not available.\n", argv[i]);
		continue;
		}
		fseek(fptr,0,SEEK_END);
		if(ftell(fptr) == 0)
		{
			printf("%s is an empty file.\n",argv[i]);
			continue;
		}
		if(check_duplicates(head,argv[i]) == FAILURE)
		{	
			printf("%s is already exists.\n",argv[i]);
			continue;
		}
		if(insert_last(head,argv[i]) == FAILURE)
		{
			printf("%s is failed to insert.\n",argv[i]);
			continue;
		}

		i++;
	
		
	}
}
int check_duplicates(F_node **head,char *fname)
{
	if(*head == NULL)
	{
		return SUCCESS;
	}
	F_node *temp = *head;
	while(temp != NULL)
	{
		if(strcmp(temp -> f_name,fname) == 0)
		{
			return FAILURE;
		}
		temp = temp -> link;
	}
	return SUCCESS;
}
int insert_last(F_node **head,char *fname)
{
	F_node *new = malloc(sizeof(F_node));


    	strcpy(new -> f_name, fname);

    	if(*head == NULL)
    	{
        	*head = new;
        	new->link = NULL;
        	return SUCCESS;
    	}
    	F_node *temp = *head;
    	while(temp->link != NULL)
    	{
        	temp = temp -> link;
    	}
    	temp->link = new;
    	new -> link = NULL;

    	return SUCCESS;

}
