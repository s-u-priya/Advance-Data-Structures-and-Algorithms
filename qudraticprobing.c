#include<stdio.h>
#include<limits.h>
int main()
{
	int size,n,key,i;
	printf("Enter Size of hash table:");
	scanf("%d",&size);
	int hashtable[size];
	for(i=0;i<size;i++)
	{
		hashtable[i]=INT_MIN;
	}
	printf("Enter number of elements to insert:");
	scanf("%d",&n);
	if(n>size)
	{
		printf("not possible");
		exit(0);
	}
	else
	{
		printf("Enter %d elements:\n",n);
		for(i=0;i<n;i++)
		{
			scanf("%d",&key);
			int index=key%size;
			int j=1;
			while(hashtable[index]!=INT_MIN)
			{
				index=(key+(j*j))%size;
				j++;
			}
			hashtable[index]=key;
		}
	}
	//display hash table
	printf("\nHash Table:\n");
	for(i=0;i<size;i++)
	{
		if(hashtable[i]==INT_MIN)
		{
			printf("%d-->EMPTY\n",i);
		}
		else
		{
			printf("%d-->%d\n",i,hashtable[i]);
		}
	}
	return 0;
}
