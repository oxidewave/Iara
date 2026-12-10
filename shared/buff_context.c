
#include "buff_context.h"





MemBuffersContext *createNewBuffer(size_t size) {
   MemBuffersContext* b = calloc(1, sizeof (MemBuffersContext));
   assert(b != NULL && "Erro de memória em createNewBuffer");
   if (size > 0) {
      b->buffer = malloc(size);
      if(b->buffer == NULL) {
         free(b);
      }
   }

   // caution: buffer->lenght default valeu is 0
   return b;
}

void* reallocateBuffer(MemBuffersContext *self, size_t size) {
   char* tmp = realloc(self->buffer, size);
   assert(tmp != NULL && "Erro de memória em reallocateBuffer");
   tmp = self->buffer;
   return self->buffer;
}

void destroyPointer(MemBuffersContext *self) {
   assert(self != NULL && "Not a single instance of internal struct to be freed.");
   assert(self->buffer != NULL && "Not a single instance of default internal buffer found.");
   free(self->buffer);
   self->buffer = NULL;
   free(self);
   return;
}
