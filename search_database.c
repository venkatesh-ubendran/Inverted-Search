#include "inverted.h"
void search_database(M_node *HT[])
{
    char word[25];
    printf("\n\n");
    printf("Enter the word to search: ");
    scanf("%s", word);
	printf("\n");
    int index = get_index(word);

    M_node *temp = HT[index];
    int found = 0;
    while(temp != NULL)
    {
//	    S_node *stemp = temp -> sub_link;
	    if(strcmp(word,temp -> word) == 0)
	    {
		found = 1;
		printf("--------------------------------------------------------------------------\n");
		printf("%-10s %-18s %-15s %-18s %-12s\n","INDEX", "WORD", "FILE_COUNT", "FILE_NAME", "WORD_COUNT");
		printf("--------------------------------------------------------------------------\n");


	    	S_node *stemp = temp -> sub_link;
	    	while(stemp != NULL)
	    	{
			printf("%-10d %-18s %-15d %-18s %-12d\n",index, temp->word, temp->file_count,stemp->filename, stemp->word_count);
    			stemp = stemp->sub_link;
		}
		break;
	    }
	    temp = temp -> main_link;
    }
    if(found == 0)
    {
	    printf("Word not found\n");
	    return;
    }



}
