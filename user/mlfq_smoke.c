#include "kernel/types.h"
#include "user/user.h"

int main(void){
  int pid;

  pid = fork();

  if(pid == 0){
    volatile uint64 s = 0;
    int t = 0;

    for(;;){
      for(int i = 0; i < 1000000; i++){
        s += i;
      }
      if((++t % 200) == 0) write(1, ".", 1);
    }
    exit(0);
  }

  pid = fork();
  if(pid == 0) {
    for(;;){
      printf("B\n");
      sleep(5);
    }
    exit(0);
  }


  for(;;){
    printf("\n[smoke] parent tick\n");
    sleep(30);
  }
}
