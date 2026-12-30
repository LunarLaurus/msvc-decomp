// 0x00405232 MATCH flags=/O1 /MD size=39
#include <io.h>
#include <stdarg.h>

extern "C" char *fn_00405092(unsigned int *length, const char *format, va_list args);

extern "C" void fn_00405232(int file, const char *format, va_list args)
{
    unsigned int length;
    char *text = fn_00405092(&length, format, args);
    _write(file, text, length);
}
