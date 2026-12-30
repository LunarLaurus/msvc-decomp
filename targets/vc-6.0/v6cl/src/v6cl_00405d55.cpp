// 0x00405d55 MATCH flags=/O1 /MD size=76
#include <io.h>
#include <stdarg.h>
#include <stdio.h>

extern "C" int g_0040b63c;
extern "C" char *fn_00405b7b(unsigned int *length, const char *format, va_list args);

extern "C" void fn_00405d55(FILE *file, const char *format, ...)
{
    va_list args;
    unsigned int length;
    char *text;

    va_start(args, format);
    text = fn_00405b7b(&length, format, args);
    if (file)
        _write(_fileno(file), text, length);
    if (g_0040b63c)
        _write(2, text, length);
}
