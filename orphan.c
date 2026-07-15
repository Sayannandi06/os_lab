#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
    if(fork()==0)
    {
        printf("Before sleep PPID =%d\n",getppid());
        sleep(15);
        printf("After sleep PPID =%d\n",getppid());
    }
    else
    {
        printf("Parent ID = %d\n",getpid());
        exit(0);
    }
    return 0;
}
