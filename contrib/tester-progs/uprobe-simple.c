#include <stdio.h>

int
__attribute__((noinline))
pizza()
{
	return 0;
}

int
main(int argc, char *argv[])
{
	int ret = pizza();
	printf("pizze() returned %d\n", ret);
	return ret;
}
