#include <stdio.h>

int main()
{
	int T;
	scanf("%d", &T);
	int A[T],i,ke=1;
	unsigned int B[T];
	for(i=0;i<T;i++)
	{
		scanf("%d %d", &A[i], &B[i]);
	}
	for(i=0;i<T;i++)
	{
		int tot=0,temp=A[i];
		while(temp>=B[i])
		{
			temp = temp - B[i] + 1;
			tot++;
		}
		tot += A[i];
		printf("Case #%d: %d\n", ke,tot);
		ke++;
	}
	
	return 0;
}
