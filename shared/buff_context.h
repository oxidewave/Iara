
#if !defined(BUFF_CONTEXT_H)

#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

// General Purpose Buffer Context
// Others contexts are totally allowed to use it
typedef struct MemBuffersContext MemBuffersContext;

struct MemBuffersContext{
   // string-only buffer
   char* buffer;
   // default 0
   size_t length;

   MemBuffersContext*(*createNewBuffer)(size_t size);
   void*(*reallocateBuffer)(MemBuffersContext *self);
   void (*destroyPointer)(MemBuffersContext *self);
};

MemBuffersContext* createNewBuffer(size_t size /* inital size for internal string buffer*/);

void* reallocateBuffer(MemBuffersContext *self, size_t size);

void destroyPointer(MemBuffersContext* self);

#define BUFF_CONTEXT_H
#endif
