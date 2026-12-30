// 0x00405b55 MATCH flags=/O1 /MD size=38
#include <io.h>
#include <stdarg.h>

extern "C" char *fn_00405b7b(unsigned int *length, const char *format, va_list args);

extern "C" void fn_00405b55(int file, const char *format, ...)
{
    va_list args;
    unsigned int length;
    char *text;

    va_start(args, format);
    text = fn_00405b7b(&length, format, args);
    _write(file, text, length);
}
