


#include  "iara.h"
#include "shared/buff_context.h"
#include <stdio.h>
#include <string.h>


#define MINIMUM_BUFF_LENGTH 256


int main(int argc, char* argv[]) {

   // default 255 (0 - 255) bytes maximum range
   MemBuffersContext* bffContext = createNewBuffer(MINIMUM_BUFF_LENGTH);

   if(argc >= 2 && argc < 3) {
      file_mode(bffContext->buffer);
   } else {
      repl_mode(bffContext->buffer);
   }
   destroyPointer(bffContext);
}


static void repl_mode(char* buffer) {

   while(fgets(buffer, sizeof(buffer), stdin)) {
      buffer[strcspn(buffer, "\r\n")] = '\0';
      if (strcmp(buffer, "exit") == 0) {
         fputs("byee", stdin);
         break;
      }
   }
   puts("Bye.");




   return;
};

// returns an buffer
static char* file_mode(char* buffer) {
   printf("filemode bb\n");
   return buffer;
}
