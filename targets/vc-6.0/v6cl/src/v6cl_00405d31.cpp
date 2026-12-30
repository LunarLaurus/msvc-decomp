// 0x00405d31 MATCH flags=/O1 /MD size=36
#include <io.h>
#include <stdarg.h>

extern "C" char *fn_00405b7b(unsigned int *length, const char *format, va_list args);

extern "C" void fn_00405d31(int file, const char *format, va_list args)
{
    unsigned int length;
    char *text = fn_00405b7b(&length, format, args);
    _write(file, text, length);
}
