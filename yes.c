#include <stdio.h>

int main(int argc, char** argv) 
{
	char* result;

	if (argc == 1) 
		result = "y";
	else
		result = argv[1];
	
	for (;;)
		printf("%s\n", result);
	return 0;
}
