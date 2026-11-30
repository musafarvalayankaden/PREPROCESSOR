#include "header.h"

typedef struct macro
{
	char name[50];
	char body[50];
	struct macro *next;
}macro;

macro *head=0;

void macro_handler(char *p)
{
	//printf("%s\n",p);
	char ifile[50];
	int len=strlen(p),tell;
	len = len-2;

	strncpy(ifile,p,len);
	ifile[len]='\0';
	strcat(ifile,".i");
	//	printf("%s\n",ifile);
	FILE *fr,*fw,*ft;
	fr = fopen(ifile,"r+");
	if(fr==0)
		return;

	fw = fopen("temp","w");
	char line[1100],t[1000],str[100];

	while(fgets(line,sizeof(line),fr))
	{
		if(strstr(line,"#define"))
		{
			add();
			sscanf(line+7, "%s %[^\n]", head->name,head->body);
		}
	}
	rewind(fr);
	char addr[100],l[100],lin[700][300];  
	while(fgets(l,99,fr))                   
	{
		if(strstr(l,"int main()"))
			break;           
	}
	int k=0,nlen,blen; 
	while(fgets(lin[k],1000,fr)) 
		k++;

	int flag=0;
	char *s,*e;
        while(head){
		nlen=strlen(head->name);
		blen=strlen(head->body);
		for(int i=0;i<k;i++)
		{    

			s=lin[i];
			while(*s){
				if(*s == '"')
				{
					flag^=1;
				}   
                              
                                if(flag==0)
                                 { 
                                   
                                    if(strncmp(s,head->name,nlen)==0){
                                    memmove(s + blen , s + nlen , strlen(s + nlen) + 1);
                                    strncpy(s,head->body,blen);
                                    }
                                  }
				
				s++;
	        	   }
		}
	
	head=head->next;
       }  
       rewind(fr);


	while(fgets(l,99,fr))                   
	{
		if(strstr(l,"int main()"))
			break;           
	}

       for(int i=0;i<k;i++)
       fprintf(fr,"%s",lin[i]);

//for(int i=0;i<k;i++)
//printf("%s",lin[i]);

/*
   while(head){
   printf("#define  %s  %s\n",head->name,head->body);
   head=head->next;
 */

}

//printf("%s\n",ifile);
void add(){
	macro *new;
	new=malloc(sizeof(macro));
	new->next=head;
	head=new; 
}  
