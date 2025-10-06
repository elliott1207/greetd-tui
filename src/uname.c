#include "uname.h"
#include <sys/utsname.h>
#include <stdlib.h>
#include <string.h>

char* get_uname(){
  struct utsname sys_info;
  if (uname(&sys_info) == -1) {
          exit(EXIT_FAILURE);
  }
  char* uname_texts = malloc(256);
  memset(uname_texts, '\0', 256);

  strcat(uname_texts, sys_info.nodename);
  strcat(uname_texts, " ");
  strcat(uname_texts, sys_info.machine);
  strcat(uname_texts, " ");
  strcat(uname_texts, sys_info.sysname);
  strcat(uname_texts, " ");
  strcat(uname_texts, sys_info.release);
  return uname_texts;
}
