#include <stdio.h>
#include <limits.h>

void generate(const char *type, size_t t, long long int min, unsigned long long int max) {
	int bit_width = t * CHAR_BIT;
	printf("%-23s | %13zu | %10d | %-21lld | %-21llu\n", type, t, bit_width, min, max);
}


int main(void) {
	printf("%-23s | %-13s | %-10s | %-21s | %-21s\n", "TYPE", "SIZE (bytes)", "BIT-WIDTH", "MIN_VALUE", "MAX_VALUE");
	printf("---------------------------------------------------------------------------------------------------\n");

	generate("char", sizeof(char), CHAR_MIN, CHAR_MAX);
	generate("signed char", sizeof(signed char), SCHAR_MIN, SCHAR_MAX);
	generate("unsigned char", sizeof(unsigned char), 0, UCHAR_MAX);

        generate("short", sizeof(short), SHRT_MIN, SHRT_MAX);
		
	generate("unsigned short", sizeof(unsigned short), 0, USHRT_MAX);

	generate("int", sizeof(int), INT_MIN, INT_MAX);
	generate("unsigned int", sizeof(unsigned int), 0, UINT_MAX);

	generate("long int", sizeof(long int), LONG_MIN, LONG_MAX);
	generate("unsigned long int", sizeof(unsigned long int), 0, ULONG_MAX);

	generate("long long int", sizeof(long long int), LLONG_MIN, LLONG_MAX);
	generate("unsigned long long int", sizeof(unsigned long long int), 0, ULLONG_MAX);

	return 0;
}	
