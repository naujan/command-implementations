#include <stdio.h>
#include <dirent.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char** argv)
{
	char* path = ".";
	void print_dir(char* path, int a);
	int all = 0;
	for (int i = 1; i < argc; i++) {
		if (strcmp(argv[i], "-a") == 0)
			all = 1;
	}

	print_dir(path, all);
}

void print_dir(char* path, int a) {
	DIR* dir;
	struct dirent* dp;

	if ((dir = opendir(path)) == NULL) {
		fprintf(stderr, "cannot open: %s\n", path);
		exit(1);
	}	
	while ((dp = readdir(dir)) != NULL) {
		if (dp->d_name[0] == '.' && a == 0)
			continue;
		printf("%s\n", dp->d_name);
	}
}
