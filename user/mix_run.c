#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  int pid;

  pid = fork();
  if(pid == 0){
    char *argv[] = {"cpu_hog", 0};
    exec("cpu_hog", argv);
    exit(1);
  }

  pid = fork();
  if(pid == 0){
    char *argv[] = {"io_blink", 0};
    exec("io_blink", argv);
    exit(1);
  }

  for(;;){
    printf("parent alive\n");
    sleep(20);
  }

}
