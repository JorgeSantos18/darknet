#ifndef NUMA_MALLOC_H
#define NUMA_MALLOC_H

#include <numaif.h> // For numa_alloc_onnode and numa_free
#include <string.h> // For memset
#include <stdlib.h> // For NULL, size_t
#include <stdio.h>  // For printf, perror (for error handling)

#define NUMA_APROX_NODE 1

void *numa_calloc_onnode(size_t nmemb, size_t size, int node);


#endif