// 0x00405069 MATCH flags=/O1 /MD size=41
#include <io.h>
#include <stdarg.h>

extern "C" char *fn_00405092(unsigned int *length, const char *format, va_list args);

extern "C" void fn_00405069(int file, const char *format, ...)
{
    va_list args;
    unsigned int length;
    char *text;

    va_start(args, format);
    text = fn_00405092(&length, format, args);
    _write(file, text, length);
}
