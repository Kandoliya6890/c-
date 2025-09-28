#include<stdio.h>
#include<conio.h>
#include<malloc.h>
struct link
{
	int rno;
	struct link *pre;
	struct link *next;	
};
typedef struct link dnode;
dnode *lp=NULL,*rp=NULL;
void create(dnode *);
void display(dnode *);
void insertf(dnode *);
void insertl(dnode *);
/*void insertany(dnode *);
void dfirst(dnode *);
void dlast(dnode *);
void dany(dnode *);
void search_node(dnode *);
void update(dnode *);
void destroy(dnode *);
void merge(dnode *,dnode *);*/
void exit();
int num=0;
void main()
{
	int ch;
	printf("\n1.Create");
	printf("\n2.Display");
	printf("\n3.Exit");
	printf("\n4.Insert First");
	printf("\n5.Insert last");
	printf("\n6.Insert any place");
	printf("\n7.Delete First");
	printf("\n8.Delete Last");
	printf("\n9.Delete Any Place");
	printf("\n10.Total Count Node");
	printf("\n11.Search Node");
	printf("\n12.Update Node");
	printf("\n13.Destroy");
	printf("\n14.Merge link");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			lp=(dnode *)malloc(sizeof(dnode));
			create(lp);
			display(lp);
			break;
		case 2:
			display(lp);
			break;
		case 3:
			exit();
			break;
		case 4:
			insertf(lp);
			display(lp);
			break;
		case 5:
			insertl(rp);
			display(lp);
			break;
		/*case 6:
			insertany(lp);
			display(lp);
			break;
		case 7:
			dfirst(lp);
			display(lp);
			break;
		case 8:
			dlast(rp);
			display(lp);
			break;
		case 9:
			dany(lp);
			display(lp);
			break;
		case 10:
			printf("\nTotal node is:%d",num);
			break;
		case 11:
			search_node(lp);
			break;
		case 12:
			update(lp);
			display(lp);
			break;
		case 13:
			destroy(lp);
			display(lp);
			break;
		case 14:
			merge(lp,rp);
			display(lp);
			break;*/
		default:
			printf("invalid");
			break;
	}
	main();
}
void create(dnode *ptr)
{
	char ch;
	num=0;
	do
	{
		printf("Enter value");
		scanf("%d",&ptr->rno);
		num++;
		printf("Con.....");
		scanf("%s",&ch);
		if(ch=='y'||ch=='Y')
		{
			ptr->next=(dnode *)malloc(sizeof(dnode));
			ptr->next->pre=ptr;
			ptr=ptr->next;
		}
	}while(ch=='y'||ch=='Y');
	ptr->next=lp;
	rp=ptr;
	lp->pre=rp;
}
void display(dnode *ptr)
{
	if(ptr!=NULL)
	{
		while(ptr->next!=lp)
		{
			printf("%d",ptr->rno);
			ptr=ptr->next;
		}
		printf("%d",ptr->rno);
	}
	
}
void insertf(dnode *ptr)
{
	dnode *new1;
	new1=(dnode *)malloc(sizeof(dnode));
	printf("Enter new value");
	scanf("%d",&new1->rno);
	new1->pre=new1->next=new1;
	if(ptr==NULL)
	{
		lp=rp=new1;
		num++;
	}
	else
	{
		lp->pre=new1;
		new1->next=lp;
		//new1->pre=rp;
		lp=new1;
		rp->next=lp;
		num++;
	}
}
void insertl(dnode *ptr)
{
	dnode *new1;
	new1=(dnode *)malloc(sizeof(dnode));
	printf("Enter new value");
	scanf("%d",&new1->rno);
	new1->pre=new1->next=new1;
	if(ptr==NULL)
	{
		lp=rp=new1;
		num++;
	}
	else
	{
		ptr->next=new1;
		rp=new1;
		//lp->pre=rp;
		rp->next=lp;
		num++;
	}
}
/*void insertany(dnode *ptr)
{
	int search;
	dnode *new1;
	if(ptr==NULL)
	{
		printf("List is empty");
	}
	else
	{
		printf("Enter search value");
		scanf("%d",&search);
		while(ptr!=NULL && ptr->rno!=search)
		{
			ptr=ptr->next;
		}
		if(ptr==NULL)
		{
			printf("Not found");
		}
		else
		{
			new1=(dnode *)malloc(sizeof(dnode));
			printf("Enter new value");
			scanf("%d",&new1->rno);
			new1->pre=new1->next=NULL;
			if(ptr==rp)
			{
				rp->next=new1;
				new1->pre=rp;
				rp=new1;
				num++;
			}
			else
			{
				ptr->next->pre=new1;
				new1->next=ptr->next;
				new1->pre=ptr;
				ptr->next=new1;
				num++;
			}
		}
		
		
	}
}
void dfirst(dnode *ptr)
{
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		if(lp==rp)
		{
			lp=rp=NULL;
			free(ptr);
			num--;
		}
		else
		{
			lp=lp->next;
			lp->pre=NULL;
			free(ptr);
			num--;
		}
	}
}
void dlast(dnode *ptr)
{
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		if(lp==rp)
		{
			lp=rp=NULL;
			free(ptr);
			num--;
		}
		else
		{
			rp=rp->pre;
			rp->next=NULL;
			free(ptr);
			num--;
		}
	}
}
void dany(dnode *ptr)
{
	int search;
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		printf("Enter deleted value");
		scanf("%d",&search);
		while(ptr!=NULL && ptr->rno!=search)
		{
			ptr=ptr->next;
		}
		if(ptr==NULL)
		{
			printf("Not found");
		}
		else
		{
			if(lp==rp && ptr->rno==search)
			{
				lp=rp=NULL;
				free(ptr);
				num--;
			}
			else if(ptr==lp)
			{
				lp=lp->next;
				lp->pre=NULL;
				free(ptr);
				num--;
			}
			else if(ptr==rp)
			{
				rp=rp->pre;
				rp->next=NULL;
				free(ptr);
				num--;
			}
			else
			{
				ptr->pre->next=ptr->next;
				ptr->next->pre=ptr->pre;
				free(ptr);
				num--;
			}
		}
		
	}
}
void search_node(dnode *ptr)
{
	int search;
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		printf("Enter search value");
		scanf("%d",&search);
		while(ptr!=NULL && ptr->rno!=search)
		{
			ptr=ptr->next;
		}
		if(ptr==NULL)
		{
			printf("Not Found");
		}
		else
		{
			printf("--->%d Found",ptr->rno);
		}
	}
}
void update(dnode *ptr)
{
	int search;
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		printf("Enter search value");
		scanf("%d",&search);
		while(ptr!=NULL && ptr->rno!=search)
		{
			ptr=ptr->next;
		}
		if(ptr==NULL)
		{
			printf("Not Found");
		}
		else
		{
			printf("Enter Updated value");
			scanf("%d",&ptr->rno);
		}
	}
}
void destroy(dnode *ptr)
{
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		while(ptr!=NULL)
		{
			lp=lp->next;
			free(ptr);
			ptr=lp;
		}
		if(lp==NULL)
		{
			rp=NULL;
		}
	}
	num=0;
}
void merge(dnode *old_lp,dnode *old_rp)
{
	dnode *new_lp,*new_rp,*ptr;
	char ch;
	int num1;
	num1=0;
	new_lp=(dnode *)malloc(sizeof(dnode));
	ptr=new_lp;
	ptr->pre=NULL;
	do
	{
		printf("Enter value");
		scanf("%d",&ptr->rno);
		num1++;
		printf("Con.....");
		scanf("%s",&ch);
		if(ch=='y'||ch=='Y')
		{
			ptr->next=(dnode *)malloc(sizeof(dnode));
			ptr->next->pre=ptr;
			ptr=ptr->next;
		}
	}while(ch=='y'||ch=='Y');
	ptr->next=NULL;
	new_rp=ptr;
	if(old_lp==NULL)
	{
		lp=new_lp;
		rp=new_rp;
		num=num1;
	}
	else
	{
		rp->next=new_lp;
		new_lp->pre=rp;
		rp=new_rp;
		num=num+num1;
	}
	
}*/











