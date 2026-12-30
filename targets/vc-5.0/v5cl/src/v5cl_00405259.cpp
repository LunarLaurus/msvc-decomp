// 0x00405259 MATCH flags=/O1 /MD size=76
#include <io.h>
#include <stdarg.h>
#include <stdio.h>

extern "C" int g_004095c8;
extern "C" char *fn_00405092(unsigned int *length, const char *format, va_list args);

extern "C" void fn_00405259(FILE *file, const char *format, ...)
{
    va_list args;
    unsigned int length;
    char *text;

    va_start(args, format);
    text = fn_00405092(&length, format, args);
    if (file)
        _write(_fileno(file), text, length);
    if (g_004095c8)
        _write(2, text, length);
}
