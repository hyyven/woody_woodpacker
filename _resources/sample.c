#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/types.h>
#include <sys/syscall.h>
#include <elf.h>

#define KEY_SIZE 8

static uint64_t	generate_key(void)
{
	int			fd;
	uint64_t	key;

	fd = open("/dev/urandom", O_RDONLY);
	if (fd < 0)
	{
		return (0xDEADBEEFCAFEBABE);
	}
	if (read(fd, &key, KEY_SIZE) != KEY_SIZE)
		key = 0xDEADBEEFCAFEBABE;
	close(fd);
	printf("[INFO] generated key: 0x%lx\n", key);
	return (key);
}

int main(void)
{
	printf("%ld", generate_key());
	return (0);
}