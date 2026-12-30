// 0x00405ec2 MATCH flags=/O1 /MD size=61
#include <stdarg.h>

extern "C" char g_004073e8[];
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" void fn_00405d31(int, const char *, va_list);

extern "C" void fn_00405ec2(int id, ...)
{
    va_list args;
    char *text;

    fn_00405b55(2, fn_00405e43(302), id);
    text = fn_00405e43(id);
    va_start(args, id);
    fn_00405d31(2, text, args);
    fn_00405b55(2, g_004073e8);
}
