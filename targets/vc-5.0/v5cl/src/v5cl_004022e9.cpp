// 0x004022e9 MATCH flags=/O1 /MD size=48
#include <string.h>
#include <stdlib.h>
struct Info { int unk0[9]; char *include; int value; };
extern "C" char g_00406240[];
extern "C" int fn_00402de5(int);
extern "C" void fn_004022e9(int arg, Info *info)
{
    memset(info, 0, sizeof *info);
    info->value = fn_00402de5(arg);
    info->include = getenv(g_00406240);
}
