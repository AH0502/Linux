#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int get_strlen(char *s); 
void remove_newline(char *s, int length); 

int main(int argc, char *argv[]) {
	if (argc != 2) {
		printf("my-cat [filepath]\n");
	}
	else {
		if (strcmp(argv[1], "-h") == 0) {
			printf("my-cat [filepath]\n");
			exit(0);
		}	
		FILE *file_path;
		file_path = fopen(argv[1], "r");
		if (file_path == 0) {
			printf("Incorrect file path!\n");
			exit(1);
		}
		else { 
			int len = get_strlen(argv[1]);
			remove_newline(argv[1], len);
			file_path = fopen(argv[1], "r");
			int c;
			while ( (c = fgetc(file_path)) != EOF) {
				printf("%c", c);
			}
		}
	}
	
}	
	
int get_strlen(char *s) {
	int i = 0;
	while (s[i] != '\0') {
		i++;
	}
	return i + 1; // to account for the null character.
}

void remove_newline(char *s, int length) {
	for (int i = 0; i < length; i++) {
		if (s[i] == '\n') {
			s[i] = '\0';
			break;
		}
	}
}
