#include "inverted.h"

int update_flag;
int first_create;
int main(int argc, char *argv[])
{
	F_node *head = NULL;
	M_node *HT[27];
	//initially HT all pointers making NULL
	for(int i=0;i<27;i++)
	{
		HT[i] = NULL;
	}
	//validate files;
	if(argc == 1)
	{
		printf("-------------------------------------------------------------------------\n");
		printf("INFO : Insufficient argumentsn\n");
		printf("Please pass the argumnets like ./a.out <txt file/files>\n");
		printf("-------------------------------------------------------------------------\n");
		return 0;
	}
	validate_files(argv,&head);

	int option;
	do
	{
		printf("\n\n");
		printf("--------------------------------------------------------------------------\n");
		printf("Select your choice among following oprtaions:\n1.Create database\n2. Display database\n3. Save database\n4. Search\n5. Update database\n6. Exit\n");
		printf("--------------------------------------------------------------------------\n");
		printf("Enter your choice : ");
		scanf("%d",&option);

		switch(option)
		{
			case 1:
				if(first_create == 0)
				{
					create_database(HT, head);
					first_create = 1;
				}
				else
				{
					printf("Cannot create database multiple times\n");
					break;
				}
				break;
			case 2:
				if(first_create == 0)
				{
					printf("Database not created yet\nNo data to display\n");
					break;
				}
				display_database(HT);
				break;
			case 3:
				if(first_create == 0)
				{
					printf("Cannot save database before creation\n");
					break;
				}
				save_database(HT);
				break;
			case 4:
				if(first_create == 0)
				{
					printf("Database not created yet\nNo data to serach\n");
					break;
				}
				search_database(HT);
				break;
			 case 5:
				update_flag = 1;
                                if(first_create == 0)
                                {
                                        printf("Cannot upadte database before creating\n");
                                        break;
                                }
				  char filename[20];
				printf("\n");
    				printf("Enter the new file name: ");
    				scanf("%19s", filename);

    				char *argv[] = {NULL, filename, NULL};

    				validate_files(argv, &head);

    				update_database(HT, &head);
				break;
			case 6:
				printf("Exiting....................\n");
				break;

			default:
				printf("Please enter the valid option\n");
		}
	}while(option != 6);

	return 0;
}



