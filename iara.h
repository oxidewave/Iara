#if !defined IARA_H
#define IARA_H

#if !defined BUFFSZ
#define BUFFSZ 10
#endif

#if !defined REPL_MESSAGE
#define REPL_MESSAGE
#endif

#if !defined SIGN
#define SIGN "> "
#endif

/*
   usable when the repl buffer is close to be
   exceeded, it adds 34 more characters for a safe backup
*/
#if !defined MAXBUFF
#define MAXBUFF 34
#endif


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>
#include "shared/buff_context.h"


static void repl_mode(char* buffer);
static char*  file_mode(char* buffer);
#endif
