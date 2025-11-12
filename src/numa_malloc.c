#include "numa_malloc.h"

void *numa_calloc_onnode(size_t nmemb, size_t size, int node) {
    // 1. Calculate the total size required. Check for overflow.
    size_t total_size;
    if (__builtin_mul_overflow(nmemb, size, &total_size)) {
        // Handle multiplication overflow
        fprintf(stderr, "Error: Memory allocation size overflow.\n");
        return NULL;
    }

    // 2. Allocate the memory on the specified NUMA node (numa_alloc_onnode is similar to malloc)
    void *ptr = numa_alloc_onnode(total_size, node);

    // 3. Check for allocation failure
    if (ptr == NULL) {
        perror("Error: numa_alloc_onnode failed");
        return NULL;
    }

    // 4. Zero-initialize the allocated memory (the 'calloc' part)
    memset(ptr, 0, total_size);

    return ptr;
}