/* Author: Gavin Barrett
 */
#include <sys/types.h>
#include <unistd.h>
#include <string.h>
#include <stdio.h>
#include "main.h"

static int gtrace_peek_data(pid_t pid, void *addr, void *data);

int debug = 1;

int main(void)
{
	gtrace(GTRACE_PEEK_DATA, 1, NULL, NULL);
	return 0;
}

int gtrace(enum __request_types request, pid_t pid, void *addr, void *data)
{

	pid_t current_pid = getpid();

	if (debug)
	{
		printf("--gtrace started-- \n");
	}

	if (request == GTRACE_UNKNOWN || pid == -1) return -1;

	switch(request)
	{
		case GTRACE_PEEK_DATA:
			if(gtrace_peek_data(pid, addr, data) == -1) return -1;
			break;
		default:
			break;

	}

	return 0;

}

/* gtreace_peek_data()
 *
 * gtrace, broken out for the GTACE_PEEK_DATA enum arg
 * 
 * 
 *
 * addr = address of the var you want to identify
 * data = buffer where the data is stored
 *
 */
static int gtrace_peek_data(pid_t pid, void *addr, void *data)
{
	


	return 0;
}





