#include "inverted.h"
void display_database(M_node *HT[])
{
	printf("\n\n");
	printf("-----------------------------------------------------------------------------\n");
	printf("%-10s %-18s %-15s %-18s %-12s\n",
       "INDEX", "WORD", "FILE_COUNT", "FILE_NAME", "WORD_COUNT");
	printf("-----------------------------------------------------------------------------\n");
	for(int i=0;i<27;i++)
	{
		M_node *temp = HT[i];
		if(temp == NULL)
			continue;
		while(temp != NULL)
		{
			S_node *stemp = temp->sub_link;
			int first = 1;	
			while(stemp != NULL)
			{
				   if(first == 1)
    				   {
        				printf("%-10d %-18s %-15d %-18s %-12d\n",i, temp->word, temp->file_count,stemp->filename, stemp->word_count);
					first = 0;
    				   }
    				   else
    				   {
        				printf("%-10s %-18s %-15s %-18s %-12d\n","", "", "", stemp->filename,stemp->word_count);
    				   }
				   stemp = stemp -> sub_link;

			}
		temp = temp -> main_link;
		}
	}
}
		        
				
	
