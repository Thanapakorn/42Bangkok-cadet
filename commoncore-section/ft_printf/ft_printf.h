#ifndef FT_PRINT_H
#   define FT_PRINT_H

#   include <unistd.h>
#	include <stdarg.h>

#	define DEC "0123456789"
#	define HEX "0123456789abcdef"
#	define HEX_UP "0123456789ABCDEF"

int	ft_printf(const char *format, ...);

#endif