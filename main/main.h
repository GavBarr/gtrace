/* Author: Gavin Barrett
 * Header file for gtrace.c
 */

#ifndef MAIN_H
#define MAIN_H

#include <sys/types.h>
#include <unistd.h>


/* ENUM def for __request_types
 * Simplified version to start
 */
enum __request_types{
	GTRACE_UNKNOWN = 0,
	GTRACE_PEEK_DATA,
	GTRACE_GET_REGS,
	GTRACE_ATTACH,
	GTRACE_DETTACH
};

int gtrace(enum __request_types request, pid_t pid, void *addr, void *data);



#endif
