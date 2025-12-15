#include <stdio.h>

const int m = 1000000007;

long long Pow(int a, int b)
{
	if(b==0)
		return 1;
	if(b==1)
		return a;
	if(b%2==0)
		return (Pow(a,b/2)*Pow(a,b/2))%m;
	else
		{
			long long val1 = a;
			long long val2 = (Pow(a,b/2)*Pow(a,b/2))%m;

			return (val1*val2)%m;
		}
}

int main(void) {

	int tc;
	scanf("%d", &tc);

	while(tc--){
		int a,b;
		scanf("%d %d", &a, &b);
		printf("%lld\n", Pow(a,b));
	}
}
