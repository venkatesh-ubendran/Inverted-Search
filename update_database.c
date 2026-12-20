#include "inverted.h"
int  update_database(M_node *HT[],F_node **head)
{
        F_node *temp = *head;
	while(temp->link != NULL)
	{
    		temp = temp->link;
	}
        while(temp != NULL)
        {
                char word[50];
                FILE *fp = fopen(temp -> f_name,"r");
                 if(fp==NULL)
                 {
                        printf("Error opening file %s\n",temp->f_name);
                        temp=temp->link;
                        continue;
                 }
                while(fscanf(fp,"%s",word) == 1)
                {

                        int index = get_index(word);
                        M_node *mtemp = HT[index];
                        //M_node *newm = malloc(sizeof(M_node));
                        if(mtemp == NULL)
                        {
                                S_node *newsub = malloc(sizeof(S_node));

                                strcpy(newsub->filename, temp -> f_name);
                                newsub->word_count = 1;
                                newsub->sub_link = NULL;
                                M_node *newm = malloc(sizeof(M_node));
                                strcpy(newm -> word,word);
                                newm-> file_count = 1;
                                HT[index] = newm;
                                newm -> main_link = NULL;
                                newm -> sub_link = newsub;
                               continue;
                        }
                        int found = 0;
                        while(mtemp != NULL)
                        {

                                int flag = 0;
				 if(strcmp(mtemp -> word , word) == 0)
                                {
                                        found = 1;
                                        S_node *stemp = mtemp -> sub_link;

                                        while(stemp != NULL)
                                        {
                                                if(strcmp(temp -> f_name,stemp -> filename) == 0)
                                                {
                                                        stemp -> word_count++;
                                                        flag = 1;
                                                        break;
                                                }
                                                stemp = stemp -> sub_link;
                                        }
                                        if(flag == 0)
                                        {
                                                S_node *new = malloc(sizeof(S_node));
                                                strcpy(new -> filename,temp -> f_name);
                                                new -> word_count = 1;
                                                stemp = mtemp -> sub_link;
                                                while(stemp -> sub_link != NULL)
                                                {
                                                        stemp = stemp -> sub_link;
                                                }
                                                stemp -> sub_link = new;
                                                new -> sub_link = NULL;
                                                mtemp -> file_count++;
                                        }
                                }
                                mtemp = mtemp -> main_link;
                        }
                        if(found == 0)
                        {
                                M_node *m = malloc(sizeof(M_node));
                                S_node *s = malloc(sizeof(S_node));

                                strcpy(s -> filename,temp -> f_name);
                                s->word_count = 1;
                                s->sub_link = NULL;
                                strcpy(m -> word,word);
                                m-> file_count = 1;
                                M_node *last = HT[index];
                                while(last -> main_link != NULL)
                                {
                                        last = last -> main_link;
                                }
                                last -> main_link = m;
                                m -> main_link = NULL;
                                m -> sub_link = s;
                        }

                }
                temp = temp -> link;
        }
}


