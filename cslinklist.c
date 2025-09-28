#include<stdio.h>
#include<conio.h>
#include<malloc.h>
struct link
{
	int rno;
	struct link *next;	
};
typedef struct link dnode;
dnode *lp=NULL;
void create(dnode *);
void display(dnode *);
void insertf(dnode *);
void insertl(dnode *);
void insertany(dnode *);
void dfirst(dnode *);
void dlast(dnode *);
void dany(dnode *);
void search_node(dnode *);
void update(dnode *);
void destroy(dnode *);
void merge(dnode *);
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
			insertl(lp);
			display(lp);
			break;
		case 6:
			insertany(lp);
			display(lp);
			break;
		case 7:
			dfirst(lp);
			display(lp);
			break;
		case 8:
			dlast(lp);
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
			merge(lp);
			display(lp);
			break;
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
			ptr=ptr->next;
		}
	}while(ch=='y'||ch=='Y');
	ptr->next=lp;
}
void display(dnode *ptr)
{
	dnode *temp;
	temp=ptr;
	if(ptr==NULL)
	{
		//printf("MT");
	}
	else
	{
		while(ptr->next!=temp)
		{
			printf("%d",ptr->rno);
			ptr=ptr->next;
		}
		printf("%d",ptr->rno);
	}

}
void insertf(dnode *ptr)
{
	dnode *new1,*temp;
	temp=ptr;
	new1=(dnode *)malloc(sizeof(dnode));
	printf("Enter new value");
	scanf("%d",&new1->rno);
	new1->next=new1;
	if(ptr==NULL)
	{
		lp=new1;
		num++;
	}
	else
	{
		while(temp->next!=lp)
		{
			temp=temp->next;
		}
		
		new1->next=lp;
		lp=new1;
		temp->next=lp;
		num++;
	}
}
void insertl(dnode *ptr)
{
	dnode *new1;
	new1=(dnode *)malloc(sizeof(dnode));
	printf("Enter new value");
	scanf("%d",&new1->rno);
	new1->next=new1;
	if(ptr==NULL)
	{
		lp=new1;
		num++;
	}
	else
	{
		while(ptr->next!=lp)
		{
			ptr=ptr->next;
		}
		ptr->next=new1;
		new1->next=lp;
		num++;
	}
}
void insertany(dnode *ptr)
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
		while(ptr->next!=lp && ptr->rno!=search)
		{
			ptr=ptr->next;
		}
		if(ptr->next==lp && ptr->rno!=search)
		{
			printf("Not found");
		}
		else
		{
			new1=(dnode *)malloc(sizeof(dnode));
			printf("Enter new value");
			scanf("%d",&new1->rno);
			new1->next=new1;
			if(ptr->next==lp && ptr->rno==search)
			{
				ptr->next=new1;
				new1->next=lp;
				num++;
			}
			else
			{
				new1->next=ptr->next;
				ptr->next=new1;
				num++;
			}
		}
		
	}
}
void dfirst(dnode *ptr)
{
	dnode *temp;
	temp=ptr;
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		if(lp->next==lp)
		{
			lp=NULL;
			free(ptr);
			num--;
		}
		else
		{
			while(temp->next!=lp)
			{
				temp=temp->next;
			}
			lp=lp->next;
			temp->next=lp;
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
		if(lp->next==lp)
		{
			lp=NULL;
			free(ptr);
			num--;
		}
		else
		{
			while(ptr->next->next!=lp)
			{
				ptr=ptr->next;
			}
			free(ptr->next);
			ptr->next=lp;
			num--;
		}
	}
}
void dany(dnode *ptr)
{
	int search;
	dnode *ptr1;
	ptr1=lp;
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		printf("Enter deleted value");
		scanf("%d",&search);
		while(ptr->next!=lp && ptr->rno!=search)
		{
			ptr1=ptr;
			ptr=ptr->next;
		}
		if(ptr->next==lp && ptr->rno!=search)
		{
			printf("Not found");
		}
		else
		{
			if(lp->next==lp && ptr->rno==search)
			{
				lp=NULL;
				free(ptr);
				num--;
			}
			else if(ptr==lp)
			{
				ptr1=lp;
				while(ptr1->next!=lp)
				{
					ptr1=ptr1->next;
				}
				lp=lp->next;
				ptr1->next=lp;
				free(ptr);
				num--;
			}
			else if(ptr->next==lp)
			{
				
				ptr1->next=lp;
				free(ptr);
				num--;
			}
			else
			{
				ptr1->next=ptr->next;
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
		while(ptr->next!=lp && ptr->rno!=search)
		{
			ptr=ptr->next;
		}
		if(ptr->next==lp && ptr->rno!=search)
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
		while(ptr->next!=lp && ptr->rno!=search)
		{
			ptr=ptr->next;
		}
		if(ptr->next==lp && ptr->rno!=search)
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
	dnode *temp;
	temp=ptr;
	if(ptr==NULL)
	{
		printf("MT");
	}
	else
	{
		while(ptr->next!=lp)
		{
			temp=lp;
			while(temp->next!=lp)
			{
				temp=temp->next;
			}
			
			lp=lp->next;
			temp->next=lp;
			free(ptr);
			ptr=lp;
		}
		if(lp->next==lp)
		{
			lp=NULL;
			free(ptr);
		}
	}
	
	num=0;
}
void merge(dnode *old_lp)
{
	dnode *new_lp,*ptr;
	char ch;
	int num1;
	num1=0;
	new_lp=(dnode *)malloc(sizeof(dnode));
	ptr=new_lp;
	do
	{
		printf("Enter value");
		scanf("%d",&ptr->rno);
		num1++;
		printf("Con.....");
		fflush(stdin);
		scanf(" %c",&ch);
		if(ch=='y'||ch=='Y')
		{
			ptr->next=(dnode *)malloc(sizeof(dnode));
			ptr=ptr->next;
		}
	}while(ch=='y'||ch=='Y');
	ptr->next=new_lp;
	if(old_lp==NULL)
	{
		lp=new_lp;
		num=num1;
	}
	else
	{
		while(old_lp->next!=lp)
		{
			old_lp=old_lp->next;
		}
		old_lp->next=new_lp;
		ptr->next=lp;
		num=num+num1;
	}
	
}










