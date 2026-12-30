// 0x00405361 MATCH flags=/O1 /MD size=89
#include <stdarg.h>

extern "C" char g_00406204[];
extern "C" char *fn_00405334(int);
extern "C" void fn_00405069(int, const char *, ...);
extern "C" void fn_00405232(int, const char *, va_list);
extern "C" void fn_00404fda(int);

extern "C" void fn_00405361(int id, ...)
{
    va_list args;
    char *text;

    if (id == 0)
        id = 2000;
    fn_00405069(2, fn_00405334(303), id);
    text = fn_00405334(id);
    va_start(args, id);
    fn_00405232(2, text, args);
    fn_00405069(2, g_00406204);
    fn_00404fda(2);
}
