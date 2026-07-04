/* Author: Gavin Barrett
 */
#include <sys/types.h>
#include <unistd.h>
#include <string.h>
#include <stdio.h>
#include "main.h"


int debug = 1;

int main(void)
{
	gtrace(GTRACE_PEEK_DATA, 1, NULL, NULL);
	return 0;
}

int gtrace(enum __request_types request, pid_t pid, void *addr, void *data)
{	
	if (debug == 1)
	{
		printf("--gtrace started-- \n");
	}

	if (request == GTRACE_UNKNOWN || pid == -1) return -1;



	return 0;

}





