// 0x00402790 MATCH flags=/O1 /MD size=32
#include <string.h>

struct Info { int unk0[9]; int value; };

extern "C" int fn_004032e4(int);

extern "C" void fn_00402790(int arg, Info *info)
{
    memset(info, 0, sizeof *info);
    info->value = fn_004032e4(arg);
}
