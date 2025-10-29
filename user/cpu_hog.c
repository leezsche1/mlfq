#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  volatile uint64 s = 0;
  for(;;){
    for(int i = 0; i < 1000000; i++){
      s += i;
    }
  }

  return 0;
}
