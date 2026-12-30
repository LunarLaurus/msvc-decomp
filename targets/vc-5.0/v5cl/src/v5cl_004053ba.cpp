// 0x004053ba MATCH flags=/O1 /MD size=67
#include <stdarg.h>

extern "C" char g_00406204[];
extern "C" char *fn_00405334(int);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" void fn_00405232(int, const char *, va_list);

extern "C" void fn_004053ba(int id, ...)
{
    va_list args;
    char *text;

    fn_00405069(2, fn_00405334(302), id);
    text = fn_00405334(id);
    va_start(args, id);
    fn_00405232(2, text, args);
    fn_00405069(2, g_00406204);
}
