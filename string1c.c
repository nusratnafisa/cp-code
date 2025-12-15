
#include <stdio.h>
#include <string.h>

int main(void) {

	char s[107];
	scanf("%s", s);

	// Finding the length

	int len = strlen(s);

	// if there are digits, and you are asked to find the sum of digits.
	// For example s= "12345"

	int a = '1' - '0';
	printf("%d", a);

	int sum = 0;
	for(int i=0;i<len;i++)
		sum += s[i]-'0';

	// If you are asked to transform all charcters to lowercase.
	// For example s= "ABcdE" to "abcde"

	for(int i=0;i<len;i++)
		s[i] = tolower(s[i]);

	// If you are asked to transform all charcters to uppercase.
	// For example s= "ABcdE" to "ABCDE"

	for(int i=0;i<len;i++)
		s[i] = toupper(s[i]);


	// If you want to see how many of the character are digits

	int cnt = 0;
	for(int i=0;i<len;i++)
		if(s[i]>='0' && s[i]<='9')
			cnt++;

	// If you want to see how many of the character are lowercase letters

	cnt = 0;
	for(int i=0;i<len;i++)
		if(s[i]>='a' && s[i]<='z')
			cnt++;

	// If you want to see how many of the character are uppercase letters

	cnt = 0;
	for(int i=0;i<len;i++)
		if(s[i]>='A' && s[i]<='Z')
			cnt++;
}
