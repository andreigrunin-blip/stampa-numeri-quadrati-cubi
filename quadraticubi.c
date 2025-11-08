#include <stdio.h>
int main()
{
	int i;
	int numerorighe;
	printf("Inserisci il numero delle righe: ");
	scanf("%d", &numerorighe);
	for (i=1;i<=numerorighe;i++)
	{
		printf("%d %d %d \n", i, i*i, i*i*i);
	}
}
