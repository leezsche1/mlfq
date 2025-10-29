#include "kernel/types.h"
#include "user/user.h"
#include "kernel/param.h"

int
main(void)
{
  for(;;){
    printf("blink\n");
    sleep(5);
  }

  return 0;
}
