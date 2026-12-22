#include <stdio.h>
#include <dirent.h>
#include <stdlib.h>

int main(int argc, char** argv)
{
	char* path = ".";
	void print_dir(char* path);

	if (argc == 1)
		print_dir(path);
}

void print_dir(char* path) {
	DIR* dir;
	struct dirent* dp;

	if ((dir = opendir(path)) == NULL) {
		fprintf(stderr, "cannot open: %s\n", path);
		exit(1);
	}	
	while ((dp = readdir(dir)) != NULL) {
		printf("%s\n", dp->d_name);
	}
}
