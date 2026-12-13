#include <stdio.h>

#define MAX_GROUPS 20
#define MAX_NAME_LENGTH 32

int main(void)
{
	char group_name[MAX_GROUPS][MAX_NAME_LENGTH];
	int frequency[MAX_GROUPS];
	int group_count;

	printf("Enter the number of groups (1-%d): ", MAX_GROUPS);
	if (scanf("%d", &group_count) != 1 || group_count < 1 || group_count > MAX_GROUPS) {
		fprintf(stderr, "Invalid number of groups.\n");
		return 1;
	}

	for (int i = 0; i < group_count; ++i) {
		printf("Enter the name and frequency for group %d: ", i + 1);
		if (scanf("%31s %d", group_name[i], &frequency[i]) != 2 || frequency[i] < 0) {
			fprintf(stderr, "Invalid input; frequencies must be non-negative.\n");
			return 1;
		}
	}

	printf("\nFrequency histogram (* represents one occurrence)\n");
	for (int i = 0; i < group_count; ++i) {
		printf("%-31s | ", group_name[i]);
		for (int j = 0; j < frequency[i]; ++j) {
			putchar('*');
		}
		printf(" (%d)\n", frequency[i]);
	}

	return 0;
}
