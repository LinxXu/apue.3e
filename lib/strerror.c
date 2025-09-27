#include	<stdio.h>

#ifndef LINUX
extern char	*sys_errlist[];
extern int	sys_nerr;
#endif

char *
strerror(int error)
{


    /* 使用标准库的 strerror()，更兼容现代 glibc */
    return strerror(error);
}
