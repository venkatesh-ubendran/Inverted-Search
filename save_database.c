#include "inverted.h"
void save_database(M_node *HT[])
{
	FILE *fp = fopen("saved_data.txt","w");
	if(fp == NULL)
	{
    		printf("File opening failed\n");
    		return;
	}
	for(int i=0;i<27;i++)
	{
		M_node *temp = HT[i];
		while(temp  != NULL)
		{
			S_node *stemp = temp -> sub_link;
			while(stemp != NULL)
			{
				fprintf(fp, "#%d;%s;%d;%s;%d\n", i,temp->word,temp->file_count,stemp->filename,stemp->word_count);
				stemp = stemp -> sub_link;
			}
			temp = temp -> main_link;
		}
	}
	fclose(fp);
}
