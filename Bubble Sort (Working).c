#include <stdio.h> 

int main()
{
	int n,i,j,swapped;
	int temp = 0;
	
	printf("code to Perform Bubble Search \n");
	printf("Enter Number of Terms : ");
	scanf("%d",&n);
	
	printf("Enter %d numbers \n",n);
	
	int a[n];
	for(i=0 ; i < n ; i++)
	{
		printf("Enter Value : ");
		scanf("%d",&a[i]);
	}
	
	i=0;
	
	for(j=0 ; j<=n-1 ; j++)
	{
		swapped = 0;
		for(i = 0 ; i<n-j-1 ; i++)
		{
			printf("\n\na[i] = %d \na[i+1] = %d\n",a[i],a[i+1]);
					
			if(a[i] > a[i+1])
			{
			temp = a[i];
			a[i] = a[i+1];
			a[i+1] = temp;
			swapped = 1;
			}
			printf("\ni = %d \nn = %d\n\n",i,n);		
		}
		printf("\nj=%d\n",j);
		if(swapped == 0)
		{
		break;
		}
	}
	printf("Sorted Array :\n");
	for(i = 0 ; i<n ; i++)
	{
		printf(",%d ",a[i]);
	}
} 

